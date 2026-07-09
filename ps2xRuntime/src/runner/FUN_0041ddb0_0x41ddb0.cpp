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

// Function: FUN_0041ddb0
// Address: 0x41ddb0 - 0x41dedc
void FUN_0041ddb0_0x41ddb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ddb0_0x41ddb0");
#endif

    switch (ctx->pc) {
        case 0x41dddcu: goto label_41dddc;
        case 0x41ddf0u: goto label_41ddf0;
        case 0x41de00u: goto label_41de00;
        case 0x41de10u: goto label_41de10;
        case 0x41de18u: goto label_41de18;
        case 0x41de30u: goto label_41de30;
        case 0x41de58u: goto label_41de58;
        case 0x41de60u: goto label_41de60;
        case 0x41de6cu: goto label_41de6c;
        case 0x41de7cu: goto label_41de7c;
        case 0x41de84u: goto label_41de84;
        case 0x41de8cu: goto label_41de8c;
        case 0x41de94u: goto label_41de94;
        case 0x41dec0u: goto label_41dec0;
        case 0x41dec8u: goto label_41dec8;
        default: break;
    }

    ctx->pc = 0x41ddb0u;

    // 0x41ddb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41ddb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41ddb4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41ddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41ddb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41ddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41ddbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41ddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41ddc0: 0x247138e8  addiu       $s1, $v1, 0x38E8
    ctx->pc = 0x41ddc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14568));
    // 0x41ddc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ddc8: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x41ddc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9438FCu));
    // 0x41ddcc: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x41DDCCu;
    {
        const bool branch_taken_0x41ddcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ddcc) {
            ctx->pc = 0x41DDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41DDCCu;
            // 0x41ddd0: 0xc620000c  lwc1        $f0, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x41DE9Cu;
            goto label_41de9c;
        }
    }
    ctx->pc = 0x41DDD4u;
    // 0x41ddd4: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41DDD4u;
    SET_GPR_U32(ctx, 31, 0x41DDDCu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41DDD4u, 0x41DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DDDCu;
label_41dddc:
    // 0x41dddc: 0x28421770  slti        $v0, $v0, 0x1770
    ctx->pc = 0x41dddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x41dde0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41DDE0u;
    {
        const bool branch_taken_0x41dde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41dde0) {
            ctx->pc = 0x41DDF8u;
            goto label_41ddf8;
        }
    }
    ctx->pc = 0x41DDE8u;
    // 0x41dde8: 0xc107676  jal         func_41D9D8
    ctx->pc = 0x41DDE8u;
    SET_GPR_U32(ctx, 31, 0x41DDF0u);
    ctx->pc = 0x41D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D9D8u, 0x41DDE8u, 0x41DDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DDF0u;
label_41ddf0:
    // 0x41ddf0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x41DDF0u;
    {
        const bool branch_taken_0x41ddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ddf0) {
            ctx->pc = 0x41DE7Cu;
            goto label_41de7c;
        }
    }
    ctx->pc = 0x41DDF8u;
label_41ddf8:
    // 0x41ddf8: 0xc1075e0  jal         func_41D780
    ctx->pc = 0x41DDF8u;
    SET_GPR_U32(ctx, 31, 0x41DE00u);
    ctx->pc = 0x41D780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D780u, 0x41DDF8u, 0x41DE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE00u;
label_41de00:
    // 0x41de00: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x41DE00u;
    {
        const bool branch_taken_0x41de00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DE00u;
        // 0x41de04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41de00) {
            ctx->pc = 0x41DE7Cu;
            goto label_41de7c;
        }
    }
    ctx->pc = 0x41DE08u;
    // 0x41de08: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41DE08u;
    SET_GPR_U32(ctx, 31, 0x41DE10u);
    ctx->pc = 0x41DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE08u;
    // 0x41de0c: 0x2404007b  addiu       $a0, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41DE08u, 0x41DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE10u;
label_41de10:
    // 0x41de10: 0xc107558  jal         func_41D560
    ctx->pc = 0x41DE10u;
    SET_GPR_U32(ctx, 31, 0x41DE18u);
    ctx->pc = 0x41DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE10u;
    // 0x41de14: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D560u, 0x41DE10u, 0x41DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE18u;
label_41de18:
    // 0x41de18: 0x92220012  lbu         $v0, 0x12($s1)
    ctx->pc = 0x41de18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x41de1c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41de1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41de20: 0x26108c30  addiu       $s0, $s0, -0x73D0
    ctx->pc = 0x41de20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937648));
    // 0x41de24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x41de24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41de28: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41DE28u;
    SET_GPR_U32(ctx, 31, 0x41DE30u);
    ctx->pc = 0x41DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE28u;
    // 0x41de2c: 0xa2220012  sb          $v0, 0x12($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41DE28u, 0x41DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE30u;
label_41de30:
    // 0x41de30: 0x240300dc  addiu       $v1, $zero, 0xDC
    ctx->pc = 0x41de30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x41de34: 0x92240012  lbu         $a0, 0x12($s1)
    ctx->pc = 0x41de34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x41de38: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41de38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41de3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41de40: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x41de40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41de44: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x41de44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x41de48: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x41DE48u;
    {
        const bool branch_taken_0x41de48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x41de48) {
            ctx->pc = 0x41DE74u;
            goto label_41de74;
        }
    }
    ctx->pc = 0x41DE50u;
    // 0x41de50: 0xc107442  jal         func_41D108
    ctx->pc = 0x41DE50u;
    SET_GPR_U32(ctx, 31, 0x41DE58u);
    ctx->pc = 0x41DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE50u;
    // 0x41de54: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D108u, 0x41DE50u, 0x41DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE58u;
label_41de58:
    // 0x41de58: 0xc1074c2  jal         func_41D308
    ctx->pc = 0x41DE58u;
    SET_GPR_U32(ctx, 31, 0x41DE60u);
    ctx->pc = 0x41DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE58u;
    // 0x41de5c: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D308u, 0x41DE58u, 0x41DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE60u;
label_41de60:
    // 0x41de60: 0x92240012  lbu         $a0, 0x12($s1)
    ctx->pc = 0x41de60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x41de64: 0xc1073ce  jal         func_41CF38
    ctx->pc = 0x41DE64u;
    SET_GPR_U32(ctx, 31, 0x41DE6Cu);
    ctx->pc = 0x41DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE64u;
    // 0x41de68: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CF38u, 0x41DE64u, 0x41DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE6Cu;
label_41de6c:
    // 0x41de6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41DE6Cu;
    {
        const bool branch_taken_0x41de6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41de6c) {
            ctx->pc = 0x41DE7Cu;
            goto label_41de7c;
        }
    }
    ctx->pc = 0x41DE74u;
label_41de74:
    // 0x41de74: 0xc107676  jal         func_41D9D8
    ctx->pc = 0x41DE74u;
    SET_GPR_U32(ctx, 31, 0x41DE7Cu);
    ctx->pc = 0x41D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D9D8u, 0x41DE74u, 0x41DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE7Cu;
label_41de7c:
    // 0x41de7c: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x41DE7Cu;
    SET_GPR_U32(ctx, 31, 0x41DE84u);
    ctx->pc = 0x41DE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DE7Cu;
    // 0x41de80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41DE7Cu, 0x41DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE84u;
label_41de84:
    // 0x41de84: 0xc107606  jal         func_41D818
    ctx->pc = 0x41DE84u;
    SET_GPR_U32(ctx, 31, 0x41DE8Cu);
    ctx->pc = 0x41D818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D818u, 0x41DE84u, 0x41DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE8Cu;
label_41de8c:
    // 0x41de8c: 0xc107656  jal         func_41D958
    ctx->pc = 0x41DE8Cu;
    SET_GPR_U32(ctx, 31, 0x41DE94u);
    ctx->pc = 0x41D958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D958u, 0x41DE8Cu, 0x41DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DE94u;
label_41de94:
    // 0x41de94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x41DE94u;
    {
        const bool branch_taken_0x41de94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41de94) {
            ctx->pc = 0x41DEC0u;
            goto label_41dec0;
        }
    }
    ctx->pc = 0x41DE9Cu;
label_41de9c:
    // 0x41de9c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41de9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41dea0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41dea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41dea4: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x41dea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x41dea8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41dea8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41deac: 0x0  nop
    ctx->pc = 0x41deacu;
    // NOP
    // 0x41deb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x41DEB0u;
    {
        const bool branch_taken_0x41deb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DEB0u;
        // 0x41deb4: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41deb0) {
            ctx->pc = 0x41DEC0u;
            goto label_41dec0;
        }
    }
    ctx->pc = 0x41DEB8u;
    // 0x41deb8: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41DEB8u;
    SET_GPR_U32(ctx, 31, 0x41DEC0u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41DEB8u, 0x41DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEC0u;
label_41dec0:
    // 0x41dec0: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41DEC0u;
    SET_GPR_U32(ctx, 31, 0x41DEC8u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41DEC0u, 0x41DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DEC8u;
label_41dec8:
    // 0x41dec8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41dec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41decc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41deccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ded0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ded0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ded4: 0x3e00008  jr          $ra
    ctx->pc = 0x41DED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DED4u;
        // 0x41ded8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DEDCu;
}
