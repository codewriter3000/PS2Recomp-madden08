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

// Function: sub_007D12D8
// Address: 0x7d12d8 - 0x7d1390
void sub_007D12D8_0x7d12d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D12D8_0x7d12d8");
#endif

    switch (ctx->pc) {
        case 0x7d1308u: goto label_7d1308;
        case 0x7d1330u: goto label_7d1330;
        case 0x7d1348u: goto label_7d1348;
        default: break;
    }

    ctx->pc = 0x7d12d8u;

    // 0x7d12d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d12d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7d12dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d12dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7d12e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d12e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7d12e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d12e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d12e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d12e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d12ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d12ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7d12f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d12f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7d12f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d12f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d12f8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7d12f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7d12fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d12fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d1300: 0xc1f43f6  jal         func_7D0FD8
    ctx->pc = 0x7D1300u;
    SET_GPR_U32(ctx, 31, 0x7D1308u);
    ctx->pc = 0x7D1304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1300u;
    // 0x7d1304: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0FD8u, 0x7D1300u, 0x7D1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1308u;
label_7d1308:
    // 0x7d1308: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7d1308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7d130c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7d130cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x7d1310: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7d1310u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d1314: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7d1314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1318: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D1318u;
    {
        const bool branch_taken_0x7d1318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1318u;
        // 0x7d131c: 0xa6430000  sh          $v1, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1318) {
            ctx->pc = 0x7D1368u;
            goto label_7d1368;
        }
    }
    ctx->pc = 0x7D1320u;
    // 0x7d1320: 0x26140008  addiu       $s4, $s0, 0x8
    ctx->pc = 0x7d1320u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7d1324: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x7d1324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7d1328: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x7d1328u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7d132c: 0x0  nop
    ctx->pc = 0x7d132cu;
    // NOP
label_7d1330:
    // 0x7d1330: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x7d1330u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x7d1334: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x7d1334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x7d1338: 0x24a50088  addiu       $a1, $a1, 0x88
    ctx->pc = 0x7d1338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 136));
    // 0x7d133c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7d133cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d1340: 0xc1f43ec  jal         func_7D0FB0
    ctx->pc = 0x7D1340u;
    SET_GPR_U32(ctx, 31, 0x7D1348u);
    ctx->pc = 0x7D1344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1340u;
    // 0x7d1344: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0FB0u, 0x7D1340u, 0x7D1348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1348u;
label_7d1348:
    // 0x7d1348: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x7d1348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x7d134c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7d134cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7d1350: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7d1350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7d1354: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x7d1354u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7d1358: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7d1358u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7d135c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d135cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1360: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7D1360u;
    {
        const bool branch_taken_0x7d1360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1360u;
        // 0x7d1364: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1360) {
            ctx->pc = 0x7D1330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1330;
        }
    }
    ctx->pc = 0x7D1368u;
label_7d1368:
    // 0x7d1368: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d1368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d136c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d136cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d1370: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d1370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d1374: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d1374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d1378: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d1378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d137c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7d137cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1384: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1384u;
        // 0x7d1388: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D138Cu;
    // 0x7d138c: 0x0  nop
    ctx->pc = 0x7d138cu;
    // NOP
}
