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

// Function: sub_00705BB0
// Address: 0x705bb0 - 0x705cc0
void sub_00705BB0_0x705bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00705BB0_0x705bb0");
#endif

    switch (ctx->pc) {
        case 0x705bd0u: goto label_705bd0;
        case 0x705c08u: goto label_705c08;
        case 0x705c20u: goto label_705c20;
        case 0x705c38u: goto label_705c38;
        case 0x705c5cu: goto label_705c5c;
        case 0x705c64u: goto label_705c64;
        case 0x705c80u: goto label_705c80;
        case 0x705c98u: goto label_705c98;
        default: break;
    }

    ctx->pc = 0x705bb0u;

    // 0x705bb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x705bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x705bb4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x705bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x705bb8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x705bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x705bbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x705bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705bc0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x705bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x705bc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x705bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x705bc8: 0xc1c15da  jal         func_705768
    ctx->pc = 0x705BC8u;
    SET_GPR_U32(ctx, 31, 0x705BD0u);
    ctx->pc = 0x705BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705BC8u;
    // 0x705bcc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705768u, 0x705BC8u, 0x705BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705BD0u;
label_705bd0:
    // 0x705bd0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x705bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x705bd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x705bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x705bd8: 0x8c842b20  lw          $a0, 0x2B20($a0)
    ctx->pc = 0x705bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B20u));
    // 0x705bdc: 0x24518490  addiu       $s1, $v0, -0x7B70
    ctx->pc = 0x705bdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935696));
    // 0x705be0: 0x2783c8d8  addiu       $v1, $gp, -0x3728
    ctx->pc = 0x705be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953176));
    // 0x705be4: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x705be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x705be8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x705be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x705bec: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x705becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x705bf0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x705bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x705bf4: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x705bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x705bf8: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x705bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x705bfc: 0xaf80c8d8  sw          $zero, -0x3728($gp)
    ctx->pc = 0x705bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 0));
    // 0x705c00: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x705C00u;
    SET_GPR_U32(ctx, 31, 0x705C08u);
    ctx->pc = 0x705C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C00u;
    // 0x705c04: 0xa230000c  sb          $s0, 0xC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x705C00u, 0x705C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C08u;
label_705c08:
    // 0x705c08: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x705c08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x705c0c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x705c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x705c10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x705c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705c14: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x705c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x705c18: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x705C18u;
    SET_GPR_U32(ctx, 31, 0x705C20u);
    ctx->pc = 0x705C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C18u;
    // 0x705c1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x705C18u, 0x705C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C20u;
label_705c20:
    // 0x705c20: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x705c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705c24: 0xa390c8dc  sb          $s0, -0x3724($gp)
    ctx->pc = 0x705c24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953180), (uint8_t)GPR_U32(ctx, 16));
    // 0x705c28: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x705c28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x705c2c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x705c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x705c30: 0xc1c2510  jal         func_709440
    ctx->pc = 0x705C30u;
    SET_GPR_U32(ctx, 31, 0x705C38u);
    ctx->pc = 0x705C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C30u;
    // 0x705c34: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x705C30u, 0x705C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C38u;
label_705c38:
    // 0x705c38: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x705c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x705c3c: 0x18600019  blez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x705C3Cu;
    {
        const bool branch_taken_0x705c3c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x705C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705C3Cu;
        // 0x705c40: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x705c3c) {
            ctx->pc = 0x705CA4u;
            goto label_705ca4;
        }
    }
    ctx->pc = 0x705C44u;
    // 0x705c44: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x705C44u;
    {
        const bool branch_taken_0x705c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x705C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705C44u;
        // 0x705c48: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705c44) {
            ctx->pc = 0x705C54u;
            goto label_705c54;
        }
    }
    ctx->pc = 0x705C4Cu;
    // 0x705c4c: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x705C4Cu;
    {
        const bool branch_taken_0x705c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x705C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705C4Cu;
        // 0x705c50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705c4c) {
            ctx->pc = 0x705CA8u;
            goto label_705ca8;
        }
    }
    ctx->pc = 0x705C54u;
label_705c54:
    // 0x705c54: 0xc1c15f2  jal         func_7057C8
    ctx->pc = 0x705C54u;
    SET_GPR_U32(ctx, 31, 0x705C5Cu);
    ctx->pc = 0x705C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C54u;
    // 0x705c58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7057C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7057C8u, 0x705C54u, 0x705C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C5Cu;
label_705c5c:
    // 0x705c5c: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x705C5Cu;
    SET_GPR_U32(ctx, 31, 0x705C64u);
    ctx->pc = 0x705C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C5Cu;
    // 0x705c60: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x705C5Cu, 0x705C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C64u;
label_705c64:
    // 0x705c64: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x705c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x705c68: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x705c68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x705c6c: 0x24700ff8  addiu       $s0, $v1, 0xFF8
    ctx->pc = 0x705c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4088));
    // 0x705c70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x705c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705c74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x705c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705c78: 0xc19b568  jal         func_66D5A0
    ctx->pc = 0x705C78u;
    SET_GPR_U32(ctx, 31, 0x705C80u);
    ctx->pc = 0x705C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C78u;
    // 0x705c7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D5A0u, 0x705C78u, 0x705C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C80u;
label_705c80:
    // 0x705c80: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x705C80u;
    {
        const bool branch_taken_0x705c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x705c80) {
            ctx->pc = 0x705C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705C80u;
            // 0x705c84: 0xaf82c8d8  sw          $v0, -0x3728($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705CA4u;
            goto label_705ca4;
        }
    }
    ctx->pc = 0x705C88u;
    // 0x705c88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x705c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705c8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x705c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705c90: 0xc19b570  jal         func_66D5C0
    ctx->pc = 0x705C90u;
    SET_GPR_U32(ctx, 31, 0x705C98u);
    ctx->pc = 0x705C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705C90u;
    // 0x705c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D5C0u, 0x705C90u, 0x705C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705C98u;
label_705c98:
    // 0x705c98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x705C98u;
    {
        const bool branch_taken_0x705c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705C98u;
        // 0x705c9c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705c98) {
            ctx->pc = 0x705CA8u;
            goto label_705ca8;
        }
    }
    ctx->pc = 0x705CA0u;
    // 0x705ca0: 0xaf82c8d8  sw          $v0, -0x3728($gp)
    ctx->pc = 0x705ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 2));
label_705ca4:
    // 0x705ca4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x705ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_705ca8:
    // 0x705ca8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x705ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x705cac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x705cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705cb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x705cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x705cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x705CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705CB4u;
        // 0x705cb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x705CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705CBCu;
    // 0x705cbc: 0x0  nop
    ctx->pc = 0x705cbcu;
    // NOP
}
