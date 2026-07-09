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

// Function: sub_00759BF0
// Address: 0x759bf0 - 0x759cc8
void sub_00759BF0_0x759bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00759BF0_0x759bf0");
#endif

    switch (ctx->pc) {
        case 0x759c5cu: goto label_759c5c;
        case 0x759c64u: goto label_759c64;
        case 0x759c70u: goto label_759c70;
        case 0x759c8cu: goto label_759c8c;
        case 0x759ca0u: goto label_759ca0;
        case 0x759ca8u: goto label_759ca8;
        default: break;
    }

    ctx->pc = 0x759bf0u;

    // 0x759bf0: 0x9385d176  lbu         $a1, -0x2E8A($gp)
    ctx->pc = 0x759bf0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955382)));
    // 0x759bf4: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x759bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x759bf8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x759BF8u;
    {
        const bool branch_taken_0x759bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x759BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759BF8u;
        // 0x759bfc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759bf8) {
            ctx->pc = 0x759C20u;
            goto label_759c20;
        }
    }
    ctx->pc = 0x759C00u;
    // 0x759c00: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x759c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x759c04: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x759c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x759c08: 0x2463a830  addiu       $v1, $v1, -0x57D0
    ctx->pc = 0x759c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944816));
    // 0x759c0c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x759c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x759c10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x759c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x759c14: 0xa384d176  sb          $a0, -0x2E8A($gp)
    ctx->pc = 0x759c14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955382), (uint8_t)GPR_U32(ctx, 4));
    // 0x759c18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x759c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x759c1c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x759c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_759c20:
    // 0x759c20: 0x3e00008  jr          $ra
    ctx->pc = 0x759C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759C28u;
    // 0x759c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x759c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x759c2c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x759c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x759c30: 0x8c422d5c  lw          $v0, 0x2D5C($v0)
    ctx->pc = 0x759c30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D5Cu));
    // 0x759c34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x759c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x759c38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x759c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x759c3c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x759C3Cu;
    {
        const bool branch_taken_0x759c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x759C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759C3Cu;
        // 0x759c40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759c3c) {
            ctx->pc = 0x759CB0u;
            goto label_759cb0;
        }
    }
    ctx->pc = 0x759C44u;
    // 0x759c44: 0x9382d175  lbu         $v0, -0x2E8B($gp)
    ctx->pc = 0x759c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955381)));
    // 0x759c48: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x759C48u;
    {
        const bool branch_taken_0x759c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x759C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759C48u;
        // 0x759c4c: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759c48) {
            ctx->pc = 0x759CB0u;
            goto label_759cb0;
        }
    }
    ctx->pc = 0x759C50u;
    // 0x759c50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x759c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759c54: 0xc1d640c  jal         func_759030
    ctx->pc = 0x759C54u;
    SET_GPR_U32(ctx, 31, 0x759C5Cu);
    ctx->pc = 0x759C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759C54u;
    // 0x759c58: 0x24a57b30  addiu       $a1, $a1, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759030u, 0x759C54u, 0x759C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759C5Cu;
label_759c5c:
    // 0x759c5c: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x759C5Cu;
    SET_GPR_U32(ctx, 31, 0x759C64u);
    ctx->pc = 0x759C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759C5Cu;
    // 0x759c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x759C5Cu, 0x759C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759C64u;
label_759c64:
    // 0x759c64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x759c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759c68: 0xc1d64c2  jal         func_759308
    ctx->pc = 0x759C68u;
    SET_GPR_U32(ctx, 31, 0x759C70u);
    ctx->pc = 0x759C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759C68u;
    // 0x759c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759308u, 0x759C68u, 0x759C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759C70u;
label_759c70:
    // 0x759c70: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x759c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x759c74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x759c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x759c78: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x759c78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x759c7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x759c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759c80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x759c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759c84: 0xc1d656a  jal         func_7595A8
    ctx->pc = 0x759C84u;
    SET_GPR_U32(ctx, 31, 0x759C8Cu);
    ctx->pc = 0x759C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759C84u;
    // 0x759c88: 0x24c67b00  addiu       $a2, $a2, 0x7B00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7595A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7595A8u, 0x759C84u, 0x759C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759C8Cu;
label_759c8c:
    // 0x759c8c: 0x24070680  addiu       $a3, $zero, 0x680
    ctx->pc = 0x759c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1664));
    // 0x759c90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x759c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x759c94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x759c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x759c98: 0xc1fdb1c  jal         func_7F6C70
    ctx->pc = 0x759C98u;
    SET_GPR_U32(ctx, 31, 0x759CA0u);
    ctx->pc = 0x759C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759C98u;
    // 0x759c9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6C70u, 0x759C98u, 0x759CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759CA0u;
label_759ca0:
    // 0x759ca0: 0xc1fd9ae  jal         func_7F66B8
    ctx->pc = 0x759CA0u;
    SET_GPR_U32(ctx, 31, 0x759CA8u);
    ctx->pc = 0x759CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759CA0u;
    // 0x759ca4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66B8u, 0x759CA0u, 0x759CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759CA8u;
label_759ca8:
    // 0x759ca8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x759CA8u;
    {
        const bool branch_taken_0x759ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759CA8u;
        // 0x759cac: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759ca8) {
            ctx->pc = 0x759CB4u;
            goto label_759cb4;
        }
    }
    ctx->pc = 0x759CB0u;
label_759cb0:
    // 0x759cb0: 0xa380d175  sb          $zero, -0x2E8B($gp)
    ctx->pc = 0x759cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955381), (uint8_t)GPR_U32(ctx, 0));
label_759cb4:
    // 0x759cb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x759cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x759cb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x759cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x759cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x759CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759CBCu;
        // 0x759cc0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x759CC4u;
    // 0x759cc4: 0x0  nop
    ctx->pc = 0x759cc4u;
    // NOP
}
