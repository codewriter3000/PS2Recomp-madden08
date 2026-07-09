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

// Function: FUN_00442958
// Address: 0x442958 - 0x442a18
void FUN_00442958_0x442958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00442958_0x442958");
#endif

    switch (ctx->pc) {
        case 0x44297cu: goto label_44297c;
        case 0x44298cu: goto label_44298c;
        case 0x4429a0u: goto label_4429a0;
        case 0x4429b0u: goto label_4429b0;
        case 0x4429ccu: goto label_4429cc;
        case 0x4429dcu: goto label_4429dc;
        case 0x4429ecu: goto label_4429ec;
        case 0x442a00u: goto label_442a00;
        default: break;
    }

    ctx->pc = 0x442958u;

    // 0x442958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x442958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44295c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x442960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x442960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x442964: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x442964u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x442968: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x442968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44296c: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x44296cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
    // 0x442970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x442970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x442974: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442974u;
    SET_GPR_U32(ctx, 31, 0x44297Cu);
    ctx->pc = 0x442978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442974u;
    // 0x442978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442974u, 0x44297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44297Cu;
label_44297c:
    // 0x44297c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x44297cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442980: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x442980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442984: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442984u;
    SET_GPR_U32(ctx, 31, 0x44298Cu);
    ctx->pc = 0x442988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442984u;
    // 0x442988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442984u, 0x44298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44298Cu;
label_44298c:
    // 0x44298c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x44298Cu;
    {
        const bool branch_taken_0x44298c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x442990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44298Cu;
        // 0x442990: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44298c) {
            ctx->pc = 0x4429B8u;
            goto label_4429b8;
        }
    }
    ctx->pc = 0x442994u;
    // 0x442994: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442998: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442998u;
    SET_GPR_U32(ctx, 31, 0x4429A0u);
    ctx->pc = 0x44299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442998u;
    // 0x44299c: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442998u, 0x4429A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429A0u;
label_4429a0:
    // 0x4429a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4429a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4429a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4429a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4429a8: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x4429A8u;
    SET_GPR_U32(ctx, 31, 0x4429B0u);
    ctx->pc = 0x4429ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429A8u;
    // 0x4429ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4429A8u, 0x4429B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429B0u;
label_4429b0:
    // 0x4429b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4429B0u;
    {
        const bool branch_taken_0x4429b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4429B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429B0u;
        // 0x4429b4: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4429b0) {
            ctx->pc = 0x4429C0u;
            goto label_4429c0;
        }
    }
    ctx->pc = 0x4429B8u;
label_4429b8:
    // 0x4429b8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4429B8u;
    {
        const bool branch_taken_0x4429b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4429BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429B8u;
        // 0x4429bc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4429b8) {
            ctx->pc = 0x442A04u;
            goto label_442a04;
        }
    }
    ctx->pc = 0x4429C0u;
label_4429c0:
    // 0x4429c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4429c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4429c4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4429C4u;
    SET_GPR_U32(ctx, 31, 0x4429CCu);
    ctx->pc = 0x4429C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429C4u;
    // 0x4429c8: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4429C4u, 0x4429CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429CCu;
label_4429cc:
    // 0x4429cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4429ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4429d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4429d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4429d4: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x4429D4u;
    SET_GPR_U32(ctx, 31, 0x4429DCu);
    ctx->pc = 0x4429D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429D4u;
    // 0x4429d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4429D4u, 0x4429DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429DCu;
label_4429dc:
    // 0x4429dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4429DCu;
    {
        const bool branch_taken_0x4429dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4429E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4429DCu;
        // 0x4429e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4429dc) {
            ctx->pc = 0x442A04u;
            goto label_442a04;
        }
    }
    ctx->pc = 0x4429E4u;
    // 0x4429e4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4429E4u;
    SET_GPR_U32(ctx, 31, 0x4429ECu);
    ctx->pc = 0x4429E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429E4u;
    // 0x4429e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4429E4u, 0x4429ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4429ECu;
label_4429ec:
    // 0x4429ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4429ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4429f0: 0x8ca51b80  lw          $a1, 0x1B80($a1)
    ctx->pc = 0x4429f0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x911B80u));
    // 0x4429f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4429f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4429f8: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x4429F8u;
    SET_GPR_U32(ctx, 31, 0x442A00u);
    ctx->pc = 0x4429FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4429F8u;
    // 0x4429fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4429F8u, 0x442A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x442A00u;
label_442a00:
    // 0x442a00: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x442a00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_442a04:
    // 0x442a04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x442a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x442a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x442a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x442a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x442a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x442a10: 0x3e00008  jr          $ra
    ctx->pc = 0x442A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442A10u;
        // 0x442a14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442A18u;
}
