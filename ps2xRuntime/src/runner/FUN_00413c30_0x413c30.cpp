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

// Function: FUN_00413c30
// Address: 0x413c30 - 0x413d30
void FUN_00413c30_0x413c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413c30_0x413c30");
#endif

    switch (ctx->pc) {
        case 0x413c64u: goto label_413c64;
        case 0x413c88u: goto label_413c88;
        case 0x413c90u: goto label_413c90;
        case 0x413c98u: goto label_413c98;
        case 0x413ca4u: goto label_413ca4;
        case 0x413cacu: goto label_413cac;
        case 0x413cd4u: goto label_413cd4;
        case 0x413cdcu: goto label_413cdc;
        case 0x413ce4u: goto label_413ce4;
        case 0x413cfcu: goto label_413cfc;
        case 0x413d08u: goto label_413d08;
        case 0x413d10u: goto label_413d10;
        case 0x413d18u: goto label_413d18;
        default: break;
    }

    ctx->pc = 0x413c30u;

    // 0x413c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x413c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x413c34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x413c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x413c38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413c3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x413c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x413c40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x413c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413c44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x413c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413c48: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x413c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x413c50: 0x24a558b0  addiu       $a1, $a1, 0x58B0
    ctx->pc = 0x413c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22704));
    // 0x413c54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x413c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x413c58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413c5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413C5Cu;
    SET_GPR_U32(ctx, 31, 0x413C64u);
    ctx->pc = 0x413C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413C5Cu;
    // 0x413c60: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413C5Cu, 0x413C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C64u;
label_413c64:
    // 0x413c64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x413c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x413c68: 0x5460002c  bnel        $v1, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x413C68u;
    {
        const bool branch_taken_0x413c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x413c68) {
            ctx->pc = 0x413C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x413C68u;
            // 0x413c6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x413D1Cu;
            goto label_413d1c;
        }
    }
    ctx->pc = 0x413C70u;
    // 0x413c70: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413c74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x413c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413c78: 0x24a558e8  addiu       $a1, $a1, 0x58E8
    ctx->pc = 0x413c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22760));
    // 0x413c7c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x413c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413c80: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x413C80u;
    SET_GPR_U32(ctx, 31, 0x413C88u);
    ctx->pc = 0x413C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413C80u;
    // 0x413c84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x413C80u, 0x413C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C88u;
label_413c88:
    // 0x413c88: 0xc104ec6  jal         func_413B18
    ctx->pc = 0x413C88u;
    SET_GPR_U32(ctx, 31, 0x413C90u);
    ctx->pc = 0x413B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413B18u, 0x413C88u, 0x413C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C90u;
label_413c90:
    // 0x413c90: 0xc104e7a  jal         func_4139E8
    ctx->pc = 0x413C90u;
    SET_GPR_U32(ctx, 31, 0x413C98u);
    ctx->pc = 0x413C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413C90u;
    // 0x413c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4139E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4139E8u, 0x413C90u, 0x413C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413C98u;
label_413c98:
    // 0x413c98: 0x8f8409a0  lw          $a0, 0x9A0($gp)
    ctx->pc = 0x413c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413c9c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x413C9Cu;
    SET_GPR_U32(ctx, 31, 0x413CA4u);
    ctx->pc = 0x413CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413C9Cu;
    // 0x413ca0: 0x248400f8  addiu       $a0, $a0, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x413C9Cu, 0x413CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413CA4u;
label_413ca4:
    // 0x413ca4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x413CA4u;
    SET_GPR_U32(ctx, 31, 0x413CACu);
    ctx->pc = 0x413CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413CA4u;
    // 0x413ca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x413CA4u, 0x413CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413CACu;
label_413cac:
    // 0x413cac: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413cb0: 0x904300f8  lbu         $v1, 0xF8($v0)
    ctx->pc = 0x413cb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 248)));
    // 0x413cb4: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x413CB4u;
    {
        const bool branch_taken_0x413cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x413cb4) {
            ctx->pc = 0x413CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x413CB4u;
            // 0x413cb8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x413CE8u;
            goto label_413ce8;
        }
    }
    ctx->pc = 0x413CBCu;
    // 0x413cbc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x413cc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x413cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413cc4: 0x24a55910  addiu       $a1, $a1, 0x5910
    ctx->pc = 0x413cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22800));
    // 0x413cc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x413cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413ccc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x413CCCu;
    SET_GPR_U32(ctx, 31, 0x413CD4u);
    ctx->pc = 0x413CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413CCCu;
    // 0x413cd0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x413CCCu, 0x413CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413CD4u;
label_413cd4:
    // 0x413cd4: 0xc104e1a  jal         func_413868
    ctx->pc = 0x413CD4u;
    SET_GPR_U32(ctx, 31, 0x413CDCu);
    ctx->pc = 0x413CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413CD4u;
    // 0x413cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413868u, 0x413CD4u, 0x413CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413CDCu;
label_413cdc:
    // 0x413cdc: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x413CDCu;
    SET_GPR_U32(ctx, 31, 0x413CE4u);
    ctx->pc = 0x413CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413CDCu;
    // 0x413ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x413CDCu, 0x413CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413CE4u;
label_413ce4:
    // 0x413ce4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x413ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_413ce8:
    // 0x413ce8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x413ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413cec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x413cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x413cf0: 0x24a55938  addiu       $a1, $a1, 0x5938
    ctx->pc = 0x413cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22840));
    // 0x413cf4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x413CF4u;
    SET_GPR_U32(ctx, 31, 0x413CFCu);
    ctx->pc = 0x413CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413CF4u;
    // 0x413cf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x413CF4u, 0x413CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413CFCu;
label_413cfc:
    // 0x413cfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x413cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d00: 0xc104d5e  jal         func_413578
    ctx->pc = 0x413D00u;
    SET_GPR_U32(ctx, 31, 0x413D08u);
    ctx->pc = 0x413D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413D00u;
    // 0x413d04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413578u, 0x413D00u, 0x413D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413D08u;
label_413d08:
    // 0x413d08: 0xc104efe  jal         func_413BF8
    ctx->pc = 0x413D08u;
    SET_GPR_U32(ctx, 31, 0x413D10u);
    ctx->pc = 0x413BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413BF8u, 0x413D08u, 0x413D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413D10u;
label_413d10:
    // 0x413d10: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x413D10u;
    SET_GPR_U32(ctx, 31, 0x413D18u);
    ctx->pc = 0x413D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413D10u;
    // 0x413d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x413D10u, 0x413D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413D18u;
label_413d18:
    // 0x413d18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x413d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_413d1c:
    // 0x413d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x413d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413d20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x413d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x413d24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x413d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x413d28: 0x3e00008  jr          $ra
    ctx->pc = 0x413D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413D28u;
        // 0x413d2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413D30u;
}
