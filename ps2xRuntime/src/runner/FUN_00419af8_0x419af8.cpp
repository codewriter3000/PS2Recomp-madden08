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

// Function: FUN_00419af8
// Address: 0x419af8 - 0x419c10
void FUN_00419af8_0x419af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419af8_0x419af8");
#endif

    switch (ctx->pc) {
        case 0x419b30u: goto label_419b30;
        case 0x419b38u: goto label_419b38;
        case 0x419b40u: goto label_419b40;
        case 0x419b48u: goto label_419b48;
        case 0x419b64u: goto label_419b64;
        case 0x419b6cu: goto label_419b6c;
        case 0x419b7cu: goto label_419b7c;
        case 0x419b84u: goto label_419b84;
        case 0x419b8cu: goto label_419b8c;
        case 0x419ba0u: goto label_419ba0;
        case 0x419bc8u: goto label_419bc8;
        case 0x419bd4u: goto label_419bd4;
        case 0x419bf4u: goto label_419bf4;
        case 0x419bfcu: goto label_419bfc;
        default: break;
    }

    ctx->pc = 0x419af8u;

    // 0x419af8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x419af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x419afc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x419afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x419b00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x419b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x419b04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x419b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x419b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419b0c: 0x24713818  addiu       $s1, $v1, 0x3818
    ctx->pc = 0x419b0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x419b10: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x419b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943825u));
    // 0x419b14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x419B14u;
    {
        const bool branch_taken_0x419b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x419B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419B14u;
        // 0x419b18: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419b14) {
            ctx->pc = 0x419B28u;
            goto label_419b28;
        }
    }
    ctx->pc = 0x419B1Cu;
    // 0x419b1c: 0xc6003818  lwc1        $f0, 0x3818($s0)
    ctx->pc = 0x419b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 14360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x419b20: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x419b20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x419b24: 0xe6003818  swc1        $f0, 0x3818($s0)
    ctx->pc = 0x419b24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 14360), bits); }
label_419b28:
    // 0x419b28: 0xc106404  jal         func_419010
    ctx->pc = 0x419B28u;
    SET_GPR_U32(ctx, 31, 0x419B30u);
    ctx->pc = 0x419010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419010u, 0x419B28u, 0x419B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B30u;
label_419b30:
    // 0x419b30: 0xc1063ae  jal         func_418EB8
    ctx->pc = 0x419B30u;
    SET_GPR_U32(ctx, 31, 0x419B38u);
    ctx->pc = 0x418EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418EB8u, 0x419B30u, 0x419B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B38u;
label_419b38:
    // 0x419b38: 0xc1064b0  jal         func_4192C0
    ctx->pc = 0x419B38u;
    SET_GPR_U32(ctx, 31, 0x419B40u);
    ctx->pc = 0x4192C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4192C0u, 0x419B38u, 0x419B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B40u;
label_419b40:
    // 0x419b40: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x419B40u;
    SET_GPR_U32(ctx, 31, 0x419B48u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x419B40u, 0x419B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B48u;
label_419b48:
    // 0x419b48: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x419B48u;
    {
        const bool branch_taken_0x419b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x419b48) {
            ctx->pc = 0x419B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x419B48u;
            // 0x419b4c: 0x26103818  addiu       $s0, $s0, 0x3818 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419B8Cu;
            goto label_419b8c;
        }
    }
    ctx->pc = 0x419B50u;
    // 0x419b50: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x419b50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x419b54: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x419B54u;
    {
        const bool branch_taken_0x419b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x419b54) {
            ctx->pc = 0x419B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x419B54u;
            // 0x419b58: 0x26103818  addiu       $s0, $s0, 0x3818 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
            ctx->in_delay_slot = false;
            ctx->pc = 0x419B8Cu;
            goto label_419b8c;
        }
    }
    ctx->pc = 0x419B5Cu;
    // 0x419b5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x419B5Cu;
    SET_GPR_U32(ctx, 31, 0x419B64u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x419B5Cu, 0x419B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B64u;
label_419b64:
    // 0x419b64: 0xc147460  jal         func_51D180
    ctx->pc = 0x419B64u;
    SET_GPR_U32(ctx, 31, 0x419B6Cu);
    ctx->pc = 0x419B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419B64u;
    // 0x419b68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x419B64u, 0x419B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B6Cu;
label_419b6c:
    // 0x419b6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x419B6Cu;
    {
        const bool branch_taken_0x419b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x419B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419B6Cu;
        // 0x419b70: 0x26103818  addiu       $s0, $s0, 0x3818 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419b6c) {
            ctx->pc = 0x419B8Cu;
            goto label_419b8c;
        }
    }
    ctx->pc = 0x419B74u;
    // 0x419b74: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x419B74u;
    SET_GPR_U32(ctx, 31, 0x419B7Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x419B74u, 0x419B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B7Cu;
label_419b7c:
    // 0x419b7c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x419B7Cu;
    SET_GPR_U32(ctx, 31, 0x419B84u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x419B7Cu, 0x419B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B84u;
label_419b84:
    // 0x419b84: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x419B84u;
    SET_GPR_U32(ctx, 31, 0x419B8Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x419B84u, 0x419B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419B8Cu;
label_419b8c:
    // 0x419b8c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x419b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419b90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x419B90u;
    {
        const bool branch_taken_0x419b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x419b90) {
            ctx->pc = 0x419BF4u;
            goto label_419bf4;
        }
    }
    ctx->pc = 0x419B98u;
    // 0x419b98: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x419B98u;
    SET_GPR_U32(ctx, 31, 0x419BA0u);
    ctx->pc = 0x419B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419B98u;
    // 0x419b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x419B98u, 0x419BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BA0u;
label_419ba0:
    // 0x419ba0: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x419ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x419ba4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x419ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x419ba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419ba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419bac: 0x0  nop
    ctx->pc = 0x419bacu;
    // NOP
    // 0x419bb0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x419bb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x419bb4: 0x0  nop
    ctx->pc = 0x419bb4u;
    // NOP
    // 0x419bb8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x419BB8u;
    {
        const bool branch_taken_0x419bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x419bb8) {
            ctx->pc = 0x419BF4u;
            goto label_419bf4;
        }
    }
    ctx->pc = 0x419BC0u;
    // 0x419bc0: 0xc105c90  jal         func_417240
    ctx->pc = 0x419BC0u;
    SET_GPR_U32(ctx, 31, 0x419BC8u);
    ctx->pc = 0x419BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419BC0u;
    // 0x419bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417240u, 0x419BC0u, 0x419BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BC8u;
label_419bc8:
    // 0x419bc8: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x419bc8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x419bcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x419BCCu;
    SET_GPR_U32(ctx, 31, 0x419BD4u);
    ctx->pc = 0x419BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419BCCu;
    // 0x419bd0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x419BCCu, 0x419BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BD4u;
label_419bd4:
    // 0x419bd4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x419bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x419bd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x419bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x419bdc: 0x24a5e348  addiu       $a1, $a1, -0x1CB8
    ctx->pc = 0x419bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959944));
    // 0x419be0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x419be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419be4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x419be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x419be8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x419be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x419bec: 0xc164bce  jal         func_592F38
    ctx->pc = 0x419BECu;
    SET_GPR_U32(ctx, 31, 0x419BF4u);
    ctx->pc = 0x419BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419BECu;
    // 0x419bf0: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F38u, 0x419BECu, 0x419BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BF4u;
label_419bf4:
    // 0x419bf4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x419BF4u;
    SET_GPR_U32(ctx, 31, 0x419BFCu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x419BF4u, 0x419BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419BFCu;
label_419bfc:
    // 0x419bfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x419bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x419c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x419c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419c08: 0x3e00008  jr          $ra
    ctx->pc = 0x419C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419C08u;
        // 0x419c0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419C10u;
}
