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

// Function: sub_007DDF08
// Address: 0x7ddf08 - 0x7de008
void sub_007DDF08_0x7ddf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DDF08_0x7ddf08");
#endif

    switch (ctx->pc) {
        case 0x7ddf2cu: goto label_7ddf2c;
        case 0x7ddf44u: goto label_7ddf44;
        case 0x7ddf54u: goto label_7ddf54;
        case 0x7ddf5cu: goto label_7ddf5c;
        case 0x7ddf6cu: goto label_7ddf6c;
        case 0x7ddf7cu: goto label_7ddf7c;
        case 0x7ddf88u: goto label_7ddf88;
        case 0x7ddfa8u: goto label_7ddfa8;
        default: break;
    }

    ctx->pc = 0x7ddf08u;

    // 0x7ddf08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ddf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ddf0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ddf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ddf10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ddf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ddf14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ddf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ddf18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ddf18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddf1c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x7ddf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ddf20: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x7ddf20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ddf24: 0xc1e88fa  jal         func_7A23E8
    ctx->pc = 0x7DDF24u;
    SET_GPR_U32(ctx, 31, 0x7DDF2Cu);
    ctx->pc = 0x7DDF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF24u;
    // 0x7ddf28: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A23E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A23E8u, 0x7DDF24u, 0x7DDF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF2Cu;
label_7ddf2c:
    // 0x7ddf2c: 0x3c04007e  lui         $a0, 0x7E
    ctx->pc = 0x7ddf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
    // 0x7ddf30: 0x3c05007e  lui         $a1, 0x7E
    ctx->pc = 0x7ddf30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)126 << 16));
    // 0x7ddf34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ddf34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddf38: 0x2484dea8  addiu       $a0, $a0, -0x2158
    ctx->pc = 0x7ddf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958760));
    // 0x7ddf3c: 0xc1e88cc  jal         func_7A2330
    ctx->pc = 0x7DDF3Cu;
    SET_GPR_U32(ctx, 31, 0x7DDF44u);
    ctx->pc = 0x7DDF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF3Cu;
    // 0x7ddf40: 0x24a5ded8  addiu       $a1, $a1, -0x2128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2330u, 0x7DDF3Cu, 0x7DDF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF44u;
label_7ddf44:
    // 0x7ddf44: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7ddf44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ddf48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7ddf48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddf4c: 0xc1e8934  jal         func_7A24D0
    ctx->pc = 0x7DDF4Cu;
    SET_GPR_U32(ctx, 31, 0x7DDF54u);
    ctx->pc = 0x7DDF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF4Cu;
    // 0x7ddf50: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A24D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A24D0u, 0x7DDF4Cu, 0x7DDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF54u;
label_7ddf54:
    // 0x7ddf54: 0xc1e829e  jal         func_7A0A78
    ctx->pc = 0x7DDF54u;
    SET_GPR_U32(ctx, 31, 0x7DDF5Cu);
    ctx->pc = 0x7DDF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF54u;
    // 0x7ddf58: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0A78u, 0x7DDF54u, 0x7DDF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF5Cu;
label_7ddf5c:
    // 0x7ddf5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ddf5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddf60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ddf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddf64: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7DDF64u;
    SET_GPR_U32(ctx, 31, 0x7DDF6Cu);
    ctx->pc = 0x7DDF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF64u;
    // 0x7ddf68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7DDF64u, 0x7DDF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF6Cu;
label_7ddf6c:
    // 0x7ddf6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ddf6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddf70: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ddf70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ddf74: 0xc1e82a0  jal         func_7A0A80
    ctx->pc = 0x7DDF74u;
    SET_GPR_U32(ctx, 31, 0x7DDF7Cu);
    ctx->pc = 0x7DDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF74u;
    // 0x7ddf78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0A80u, 0x7DDF74u, 0x7DDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF7Cu;
label_7ddf7c:
    // 0x7ddf7c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ddf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ddf80: 0xc20ee58  jal         func_83B960
    ctx->pc = 0x7DDF80u;
    SET_GPR_U32(ctx, 31, 0x7DDF88u);
    ctx->pc = 0x7DDF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDF80u;
    // 0x7ddf84: 0xac509920  sw          $s0, -0x66E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294940960), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B960u, 0x7DDF80u, 0x7DDF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDF88u;
label_7ddf88:
    // 0x7ddf88: 0x3c03007e  lui         $v1, 0x7E
    ctx->pc = 0x7ddf88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
    // 0x7ddf8c: 0x3c04007e  lui         $a0, 0x7E
    ctx->pc = 0x7ddf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)126 << 16));
    // 0x7ddf90: 0x2463daf0  addiu       $v1, $v1, -0x2510
    ctx->pc = 0x7ddf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957808));
    // 0x7ddf94: 0x2484db28  addiu       $a0, $a0, -0x24D8
    ctx->pc = 0x7ddf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957864));
    // 0x7ddf98: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7ddf98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x7ddf9c: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x7ddf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x7ddfa0: 0xc1f76d2  jal         func_7DDB48
    ctx->pc = 0x7DDFA0u;
    SET_GPR_U32(ctx, 31, 0x7DDFA8u);
    ctx->pc = 0x7DDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDFA0u;
    // 0x7ddfa4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDB48u, 0x7DDFA0u, 0x7DDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDFA8u;
label_7ddfa8:
    // 0x7ddfa8: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x7ddfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ddfac: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ddfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ddfb0: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7ddfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ddfb4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ddfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ddfb8: 0xac459924  sw          $a1, -0x66DC($v0)
    ctx->pc = 0x7ddfb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x959924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x959924u, _value); } while (0);
    // 0x7ddfbc: 0xac649928  sw          $a0, -0x66D8($v1)
    ctx->pc = 0x7ddfbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x959928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x959928u, _value); } while (0);
    // 0x7ddfc0: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x7ddfc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ddfc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DDFC4u;
    {
        const bool branch_taken_0x7ddfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDFC4u;
        // 0x7ddfc8: 0x3c02007e  lui         $v0, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)126 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddfc4) {
            ctx->pc = 0x7DDFD8u;
            goto label_7ddfd8;
        }
    }
    ctx->pc = 0x7DDFCCu;
    // 0x7ddfcc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7ddfccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7ddfd0: 0x2442dc38  addiu       $v0, $v0, -0x23C8
    ctx->pc = 0x7ddfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958136));
    // 0x7ddfd4: 0xac62c570  sw          $v0, -0x3A90($v1)
    ctx->pc = 0x7ddfd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88C570u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C570u, _value); } while (0);
label_7ddfd8:
    // 0x7ddfd8: 0x92250019  lbu         $a1, 0x19($s1)
    ctx->pc = 0x7ddfd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x7ddfdc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ddfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ddfe0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7ddfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7ddfe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ddfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ddfe8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ddfe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ddfec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ddfecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ddff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ddff4: 0xa065992c  sb          $a1, -0x66D4($v1)
    ctx->pc = 0x7ddff4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x95992Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95992Cu, _value); } while (0);
    // 0x7ddff8: 0xa082ccb4  sb          $v0, -0x334C($a0)
    ctx->pc = 0x7ddff8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88CCB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x88CCB4u, _value); } while (0);
    // 0x7ddffc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDFFCu;
        // 0x7de000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE004u;
    // 0x7de004: 0x0  nop
    ctx->pc = 0x7de004u;
    // NOP
}
