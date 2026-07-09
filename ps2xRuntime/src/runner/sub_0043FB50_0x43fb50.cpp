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

// Function: sub_0043FB50
// Address: 0x43fb50 - 0x43fbf0
void sub_0043FB50_0x43fb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FB50_0x43fb50");
#endif

    switch (ctx->pc) {
        case 0x43fbccu: goto label_43fbcc;
        case 0x43fbd8u: goto label_43fbd8;
        default: break;
    }

    ctx->pc = 0x43fb50u;

    // 0x43fb50: 0x97820e58  lhu         $v0, 0xE58($gp)
    ctx->pc = 0x43fb50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 3672)));
    // 0x43fb54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43fb54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43fb58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43fb5c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x43fb5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43fb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43fb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43fb64: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43FB64u;
    {
        const bool branch_taken_0x43fb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x43FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FB64u;
        // 0x43fb68: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fb64) {
            ctx->pc = 0x43FB84u;
            goto label_43fb84;
        }
    }
    ctx->pc = 0x43FB6Cu;
    // 0x43fb6c: 0x8f830e5c  lw          $v1, 0xE5C($gp)
    ctx->pc = 0x43fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3676)));
    // 0x43fb70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43fb74: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x43FB74u;
    {
        const bool branch_taken_0x43fb74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FB74u;
        // 0x43fb78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fb74) {
            ctx->pc = 0x43FB8Cu;
            goto label_43fb8c;
        }
    }
    ctx->pc = 0x43FB7Cu;
    // 0x43fb7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43FB7Cu;
    {
        const bool branch_taken_0x43fb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FB7Cu;
        // 0x43fb80: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fb7c) {
            ctx->pc = 0x43FB9Cu;
            goto label_43fb9c;
        }
    }
    ctx->pc = 0x43FB84u;
label_43fb84:
    // 0x43fb84: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x43FB84u;
    {
        const bool branch_taken_0x43fb84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x43FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FB84u;
        // 0x43fb88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fb84) {
            ctx->pc = 0x43FB98u;
            goto label_43fb98;
        }
    }
    ctx->pc = 0x43FB8Cu;
label_43fb8c:
    // 0x43fb8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43fb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fb90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43FB90u;
    {
        const bool branch_taken_0x43fb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FB90u;
        // 0x43fb94: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fb90) {
            ctx->pc = 0x43FB9Cu;
            goto label_43fb9c;
        }
    }
    ctx->pc = 0x43FB98u;
label_43fb98:
    // 0x43fb98: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x43fb98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43fb9c:
    // 0x43fb9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43fba0: 0x8c43a0d0  lw          $v1, -0x5F30($v0)
    ctx->pc = 0x43fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88A0D0u));
    // 0x43fba4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x43FBA4u;
    {
        const bool branch_taken_0x43fba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FBA4u;
        // 0x43fba8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fba4) {
            ctx->pc = 0x43FBDCu;
            goto label_43fbdc;
        }
    }
    ctx->pc = 0x43FBACu;
    // 0x43fbac: 0x54860005  bnel        $a0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x43FBACu;
    {
        const bool branch_taken_0x43fbac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x43fbac) {
            ctx->pc = 0x43FBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43FBACu;
            // 0x43fbb0: 0xa7840e58  sh          $a0, 0xE58($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 3672), (uint16_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43FBC4u;
            goto label_43fbc4;
        }
    }
    ctx->pc = 0x43FBB4u;
    // 0x43fbb4: 0x8f820e5c  lw          $v0, 0xE5C($gp)
    ctx->pc = 0x43fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3676)));
    // 0x43fbb8: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43FBB8u;
    {
        const bool branch_taken_0x43fbb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x43FBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FBB8u;
        // 0x43fbbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fbb8) {
            ctx->pc = 0x43FBDCu;
            goto label_43fbdc;
        }
    }
    ctx->pc = 0x43FBC0u;
    // 0x43fbc0: 0xa7840e58  sh          $a0, 0xE58($gp)
    ctx->pc = 0x43fbc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 3672), (uint16_t)GPR_U32(ctx, 4));
label_43fbc4:
    // 0x43fbc4: 0xc10fdbc  jal         func_43F6F0
    ctx->pc = 0x43FBC4u;
    SET_GPR_U32(ctx, 31, 0x43FBCCu);
    ctx->pc = 0x43FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FBC4u;
    // 0x43fbc8: 0xaf850e5c  sw          $a1, 0xE5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 3676), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F6F0u, 0x43FBC4u, 0x43FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FBCCu;
label_43fbcc:
    // 0x43fbcc: 0x8f840e54  lw          $a0, 0xE54($gp)
    ctx->pc = 0x43fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3668)));
    // 0x43fbd0: 0xc10fd8c  jal         func_43F630
    ctx->pc = 0x43FBD0u;
    SET_GPR_U32(ctx, 31, 0x43FBD8u);
    ctx->pc = 0x43FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FBD0u;
    // 0x43fbd4: 0x8f850e4c  lw          $a1, 0xE4C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3660)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F630u, 0x43FBD0u, 0x43FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FBD8u;
label_43fbd8:
    // 0x43fbd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x43fbd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_43fbdc:
    // 0x43fbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43fbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fbe0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43fbe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x43FBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FBE4u;
        // 0x43fbe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FBECu;
    // 0x43fbec: 0x0  nop
    ctx->pc = 0x43fbecu;
    // NOP
}
