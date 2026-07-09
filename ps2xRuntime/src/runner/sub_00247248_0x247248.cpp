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

// Function: sub_00247248
// Address: 0x247248 - 0x247348
void sub_00247248_0x247248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247248_0x247248");
#endif

    switch (ctx->pc) {
        case 0x247288u: goto label_247288;
        case 0x2472d0u: goto label_2472d0;
        case 0x247300u: goto label_247300;
        case 0x247310u: goto label_247310;
        default: break;
    }

    ctx->pc = 0x247248u;

    // 0x247248: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x247248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x24724c: 0x8c632ea0  lw          $v1, 0x2EA0($v1)
    ctx->pc = 0x24724cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912EA0u));
    // 0x247250: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x247250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
    // 0x247254: 0x3c07464e  lui         $a3, 0x464E
    ctx->pc = 0x247254u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17998 << 16));
    // 0x247258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24725c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x24725cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x247260: 0x34425244  ori         $v0, $v0, 0x5244
    ctx->pc = 0x247260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21060);
    // 0x247264: 0x34e74446  ori         $a3, $a3, 0x4446
    ctx->pc = 0x247264u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
    // 0x247268: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24726c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x247270: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x247270u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x247274: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247278: 0x24a5fc20  addiu       $a1, $a1, -0x3E0
    ctx->pc = 0x247278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966304));
    // 0x24727c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247280u;
    SET_GPR_U32(ctx, 31, 0x247288u);
    ctx->pc = 0x247284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247280u;
    // 0x247284: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247280u, 0x247288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247288u;
label_247288:
    // 0x247288: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x247288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24728c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x24728cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x247290: 0x8c632ea0  lw          $v1, 0x2EA0($v1)
    ctx->pc = 0x247290u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912EA0u));
    // 0x247294: 0x14700004  bne         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x247294u;
    {
        const bool branch_taken_0x247294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x247298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247294u;
        // 0x247298: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247294) {
            ctx->pc = 0x2472A8u;
            goto label_2472a8;
        }
    }
    ctx->pc = 0x24729Cu;
    // 0x24729c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x24729cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2472A0u;
    {
        const bool branch_taken_0x2472a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2472A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472A0u;
        // 0x2472a4: 0x384207ff  xori        $v0, $v0, 0x7FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2047);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2472a0) {
            ctx->pc = 0x2472B0u;
            goto label_2472b0;
        }
    }
    ctx->pc = 0x2472A8u;
label_2472a8:
    // 0x2472a8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2472a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472ac: 0x384201ff  xori        $v0, $v0, 0x1FF
    ctx->pc = 0x2472acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)511);
label_2472b0:
    // 0x2472b0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2472b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2472b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2472b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2472b8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2472B8u;
    {
        const bool branch_taken_0x2472b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2472BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472B8u;
        // 0x2472bc: 0x8f825730  lw          $v0, 0x5730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2472b8) {
            ctx->pc = 0x247308u;
            goto label_247308;
        }
    }
    ctx->pc = 0x2472C0u;
    // 0x2472c0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2472C0u;
    {
        const bool branch_taken_0x2472c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2472C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472C0u;
        // 0x2472c4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2472c0) {
            ctx->pc = 0x2472F0u;
            goto label_2472f0;
        }
    }
    ctx->pc = 0x2472C8u;
    // 0x2472c8: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x2472C8u;
    SET_GPR_U32(ctx, 31, 0x2472D0u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x2472C8u, 0x2472D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472D0u;
label_2472d0:
    // 0x2472d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2472D0u;
    {
        const bool branch_taken_0x2472d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2472D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472D0u;
        // 0x2472d4: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2472d0) {
            ctx->pc = 0x2472E0u;
            goto label_2472e0;
        }
    }
    ctx->pc = 0x2472D8u;
    // 0x2472d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2472D8u;
    {
        const bool branch_taken_0x2472d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2472DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472D8u;
        // 0x2472dc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2472d8) {
            ctx->pc = 0x24732Cu;
            goto label_24732c;
        }
    }
    ctx->pc = 0x2472E0u;
label_2472e0:
    // 0x2472e0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2472e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2472e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2472e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2472E8u;
    {
        const bool branch_taken_0x2472e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2472ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2472E8u;
        // 0x2472ec: 0x24a5fc40  addiu       $a1, $a1, -0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2472e8) {
            ctx->pc = 0x2472F8u;
            goto label_2472f8;
        }
    }
    ctx->pc = 0x2472F0u;
label_2472f0:
    // 0x2472f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2472f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472f4: 0x24a5fc68  addiu       $a1, $a1, -0x398
    ctx->pc = 0x2472f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
label_2472f8:
    // 0x2472f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2472F8u;
    SET_GPR_U32(ctx, 31, 0x247300u);
    ctx->pc = 0x2472FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472F8u;
    // 0x2472fc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2472F8u, 0x247300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247300u;
label_247300:
    // 0x247300: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x247300u;
    {
        const bool branch_taken_0x247300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247300u;
        // 0x247304: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247300) {
            ctx->pc = 0x247330u;
            goto label_247330;
        }
    }
    ctx->pc = 0x247308u;
label_247308:
    // 0x247308: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x247308u;
    SET_GPR_U32(ctx, 31, 0x247310u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x247308u, 0x247310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247310u;
label_247310:
    // 0x247310: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x247310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247314: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x247314u;
    {
        const bool branch_taken_0x247314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247314) {
            ctx->pc = 0x247318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247314u;
            // 0x247318: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24731Cu;
            goto label_24731c;
        }
    }
    ctx->pc = 0x24731Cu;
label_24731c:
    // 0x24731c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x24731cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x247320: 0x1812  mflo        $v1
    ctx->pc = 0x247320u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x247324: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247328: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x247328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_24732c:
    // 0x24732c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x24732cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_247330:
    // 0x247330: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x247330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247334: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247338: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x247338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24733c: 0x3e00008  jr          $ra
    ctx->pc = 0x24733Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24733Cu;
        // 0x247340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24733Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247344u;
    // 0x247344: 0x0  nop
    ctx->pc = 0x247344u;
    // NOP
}
