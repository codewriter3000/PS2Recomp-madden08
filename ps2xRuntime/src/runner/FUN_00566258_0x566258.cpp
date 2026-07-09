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

// Function: FUN_00566258
// Address: 0x566258 - 0x566310
void FUN_00566258_0x566258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566258_0x566258");
#endif

    switch (ctx->pc) {
        case 0x566278u: goto label_566278;
        case 0x566288u: goto label_566288;
        case 0x5662e0u: goto label_5662e0;
        default: break;
    }

    ctx->pc = 0x566258u;

    // 0x566258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x566258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x56625c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x56625cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x566260: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x566260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x566264: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x566264u;
    {
        const bool branch_taken_0x566264 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x566268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566264u;
        // 0x566268: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566264) {
            ctx->pc = 0x5662BCu;
            goto label_5662bc;
        }
    }
    ctx->pc = 0x56626Cu;
    // 0x56626c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56626cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566270: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x566270u;
    SET_GPR_U32(ctx, 31, 0x566278u);
    ctx->pc = 0x566274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566270u;
    // 0x566274: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x566270u, 0x566278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566278u;
label_566278:
    // 0x566278: 0x10500012  beq         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x566278u;
    {
        const bool branch_taken_0x566278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x56627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566278u;
        // 0x56627c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566278) {
            ctx->pc = 0x5662C4u;
            goto label_5662c4;
        }
    }
    ctx->pc = 0x566280u;
    // 0x566280: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x566280u;
    SET_GPR_U32(ctx, 31, 0x566288u);
    ctx->pc = 0x566284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566280u;
    // 0x566284: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x566280u, 0x566288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566288u;
label_566288:
    // 0x566288: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x566288u;
    {
        const bool branch_taken_0x566288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x56628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566288u;
        // 0x56628c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566288) {
            ctx->pc = 0x5662BCu;
            goto label_5662bc;
        }
    }
    ctx->pc = 0x566290u;
    // 0x566290: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x566290u;
    {
        const bool branch_taken_0x566290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x566294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566290u;
        // 0x566294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566290) {
            ctx->pc = 0x5662A0u;
            goto label_5662a0;
        }
    }
    ctx->pc = 0x566298u;
    // 0x566298: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x566298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56629c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56629cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5662a0:
    // 0x5662a0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5662A0u;
    {
        const bool branch_taken_0x5662a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5662A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5662A0u;
        // 0x5662a4: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5662a0) {
            ctx->pc = 0x5662C4u;
            goto label_5662c4;
        }
    }
    ctx->pc = 0x5662A8u;
    // 0x5662a8: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x5662a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x5662ac: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5662acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5662b0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5662b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5662b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5662B4u;
    {
        const bool branch_taken_0x5662b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5662B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5662B4u;
        // 0x5662b8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5662b4) {
            ctx->pc = 0x5662F8u;
            goto label_5662f8;
        }
    }
    ctx->pc = 0x5662BCu;
label_5662bc:
    // 0x5662bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5662bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5662c0: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x5662c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_5662c4:
    // 0x5662c4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5662C4u;
    {
        const bool branch_taken_0x5662c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5662C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5662C4u;
        // 0x5662c8: 0x3c050092  lui         $a1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5662c4) {
            ctx->pc = 0x5662ECu;
            goto label_5662ec;
        }
    }
    ctx->pc = 0x5662CCu;
    // 0x5662cc: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x5662ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x5662d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5662D0u;
    {
        const bool branch_taken_0x5662d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5662D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5662D0u;
        // 0x5662d4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5662d0) {
            ctx->pc = 0x5662F0u;
            goto label_5662f0;
        }
    }
    ctx->pc = 0x5662D8u;
    // 0x5662d8: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5662D8u;
    SET_GPR_U32(ctx, 31, 0x5662E0u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5662D8u, 0x5662E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5662E0u;
label_5662e0:
    // 0x5662e0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5662E0u;
    {
        const bool branch_taken_0x5662e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5662E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5662E0u;
        // 0x5662e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5662e0) {
            ctx->pc = 0x566304u;
            goto label_566304;
        }
    }
    ctx->pc = 0x5662E8u;
    // 0x5662e8: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x5662e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
label_5662ec:
    // 0x5662ec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5662ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5662f0:
    // 0x5662f0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5662f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5662f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5662f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5662f8:
    // 0x5662f8: 0xa0a3ce12  sb          $v1, -0x31EE($a1)
    ctx->pc = 0x5662f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4294954514), (uint8_t)GPR_U32(ctx, 3));
    // 0x5662fc: 0xa082ce2a  sb          $v0, -0x31D6($a0)
    ctx->pc = 0x5662fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294954538), (uint8_t)GPR_U32(ctx, 2));
    // 0x566300: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x566300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_566304:
    // 0x566304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x566308: 0x3e00008  jr          $ra
    ctx->pc = 0x566308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566308u;
        // 0x56630c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566310u;
}
