#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006A12C0
// Address: 0x6a12c0 - 0x6a1350
void sub_006A12C0_0x6a12c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A12C0_0x6a12c0");
#endif

    switch (ctx->pc) {
        case 0x6a12fcu: goto label_6a12fc;
        case 0x6a1324u: goto label_6a1324;
        case 0x6a1338u: goto label_6a1338;
        default: break;
    }

    ctx->pc = 0x6a12c0u;

    // 0x6a12c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a12c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a12c4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x6a12c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x6a12c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a12c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a12cc: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x6a12ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x6a12d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a12d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a12d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a12d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a12d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a12d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a12dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6a12dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a12e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a12e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a12e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a12e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a12e8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x6a12e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a12ec: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6a12ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a12f0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x6a12f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a12f4: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x6A12F4u;
    SET_GPR_U32(ctx, 31, 0x6A12FCu);
    ctx->pc = 0x6A12F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A12F4u;
    // 0x6a12f8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x6A12F4u, 0x6A12FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A12FCu;
label_6a12fc:
    // 0x6a12fc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6A12FCu;
    {
        const bool branch_taken_0x6a12fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a12fc) {
            ctx->pc = 0x6A1300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A12FCu;
            // 0x6a1300: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A133Cu;
            goto label_6a133c;
        }
    }
    ctx->pc = 0x6A1304u;
    // 0x6a1304: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a1304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a1308: 0x8c422970  lw          $v0, 0x2970($v0)
    ctx->pc = 0x6a1308u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912970u));
    // 0x6a130c: 0x56220007  bnel        $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A130Cu;
    {
        const bool branch_taken_0x6a130c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a130c) {
            ctx->pc = 0x6A1310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A130Cu;
            // 0x6a1310: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A132Cu;
            goto label_6a132c;
        }
    }
    ctx->pc = 0x6A1314u;
    // 0x6a1314: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a1314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a1318: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6a1318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a131c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A131Cu;
    SET_GPR_U32(ctx, 31, 0x6A1324u);
    ctx->pc = 0x6A1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A131Cu;
    // 0x6a1320: 0x24a58b00  addiu       $a1, $a1, -0x7500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A131Cu, 0x6A1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1324u;
label_6a1324:
    // 0x6a1324: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A1324u;
    {
        const bool branch_taken_0x6a1324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1324u;
        // 0x6a1328: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1324) {
            ctx->pc = 0x6A133Cu;
            goto label_6a133c;
        }
    }
    ctx->pc = 0x6A132Cu;
label_6a132c:
    // 0x6a132c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6a132cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a1330: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A1330u;
    SET_GPR_U32(ctx, 31, 0x6A1338u);
    ctx->pc = 0x6A1334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1330u;
    // 0x6a1334: 0x24a58b08  addiu       $a1, $a1, -0x74F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A1330u, 0x6A1338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1338u;
label_6a1338:
    // 0x6a1338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a1338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a133c:
    // 0x6a133c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a133cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1344: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1344u;
        // 0x6a1348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A134Cu;
    // 0x6a134c: 0x0  nop
    ctx->pc = 0x6a134cu;
    // NOP
}
