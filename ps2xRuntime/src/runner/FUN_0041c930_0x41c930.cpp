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

// Function: FUN_0041c930
// Address: 0x41c930 - 0x41ca48
void FUN_0041c930_0x41c930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041c930_0x41c930");
#endif

    switch (ctx->pc) {
        case 0x41c95cu: goto label_41c95c;
        case 0x41c978u: goto label_41c978;
        case 0x41c980u: goto label_41c980;
        case 0x41c9c8u: goto label_41c9c8;
        case 0x41c9d0u: goto label_41c9d0;
        case 0x41c9d8u: goto label_41c9d8;
        case 0x41c9e0u: goto label_41c9e0;
        case 0x41c9e8u: goto label_41c9e8;
        case 0x41c9f0u: goto label_41c9f0;
        case 0x41ca00u: goto label_41ca00;
        case 0x41ca10u: goto label_41ca10;
        case 0x41ca2cu: goto label_41ca2c;
        case 0x41ca34u: goto label_41ca34;
        default: break;
    }

    ctx->pc = 0x41c930u;

    // 0x41c930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41c934: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41c934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41c938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41c938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41c93c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41c93cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41c940: 0x24703868  addiu       $s0, $v1, 0x3868
    ctx->pc = 0x41c940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14440));
    // 0x41c944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c948: 0x9202007a  lbu         $v0, 0x7A($s0)
    ctx->pc = 0x41c948u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9438E2u));
    // 0x41c94c: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x41C94Cu;
    {
        const bool branch_taken_0x41c94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C94Cu;
        // 0x41c950: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c94c) {
            ctx->pc = 0x41CA1Cu;
            goto label_41ca1c;
        }
    }
    ctx->pc = 0x41C954u;
    // 0x41c954: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41C954u;
    SET_GPR_U32(ctx, 31, 0x41C95Cu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41C954u, 0x41C95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C95Cu;
label_41c95c:
    // 0x41c95c: 0x1840002a  blez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x41C95Cu;
    {
        const bool branch_taken_0x41c95c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41c95c) {
            ctx->pc = 0x41CA08u;
            goto label_41ca08;
        }
    }
    ctx->pc = 0x41C964u;
    // 0x41c964: 0x92020078  lbu         $v0, 0x78($s0)
    ctx->pc = 0x41c964u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x41c968: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x41C968u;
    {
        const bool branch_taken_0x41c968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41c968) {
            ctx->pc = 0x41C9E0u;
            goto label_41c9e0;
        }
    }
    ctx->pc = 0x41C970u;
    // 0x41c970: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C970u;
    SET_GPR_U32(ctx, 31, 0x41C978u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C970u, 0x41C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C978u;
label_41c978:
    // 0x41c978: 0xc151454  jal         func_545150
    ctx->pc = 0x41C978u;
    SET_GPR_U32(ctx, 31, 0x41C980u);
    ctx->pc = 0x41C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C978u;
    // 0x41c97c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C978u, 0x41C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C980u;
label_41c980:
    // 0x41c980: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x41c980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x41c984: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x41c984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x41c988: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x41c988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x41c98c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x41C98Cu;
    {
        const bool branch_taken_0x41c98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41c98c) {
            ctx->pc = 0x41C9E0u;
            goto label_41c9e0;
        }
    }
    ctx->pc = 0x41C994u;
    // 0x41c994: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x41c994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c998: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x41c998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x41c99c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41c99cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c9a0: 0x0  nop
    ctx->pc = 0x41c9a0u;
    // NOP
    // 0x41c9a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x41c9a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c9a8: 0x0  nop
    ctx->pc = 0x41c9a8u;
    // NOP
    // 0x41c9ac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x41C9ACu;
    {
        const bool branch_taken_0x41c9ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C9ACu;
        // 0x41c9b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c9ac) {
            ctx->pc = 0x41C9C0u;
            goto label_41c9c0;
        }
    }
    ctx->pc = 0x41C9B4u;
    // 0x41c9b4: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x41c9b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x41c9b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x41C9B8u;
    {
        const bool branch_taken_0x41c9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C9B8u;
        // 0x41c9bc: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c9b8) {
            ctx->pc = 0x41C9E0u;
            goto label_41c9e0;
        }
    }
    ctx->pc = 0x41C9C0u;
label_41c9c0:
    // 0x41c9c0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41C9C0u;
    SET_GPR_U32(ctx, 31, 0x41C9C8u);
    ctx->pc = 0x41C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C9C0u;
    // 0x41c9c4: 0xa2020078  sb          $v0, 0x78($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41C9C0u, 0x41C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9C8u;
label_41c9c8:
    // 0x41c9c8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41C9C8u;
    SET_GPR_U32(ctx, 31, 0x41C9D0u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41C9C8u, 0x41C9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9D0u;
label_41c9d0:
    // 0x41c9d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41C9D0u;
    SET_GPR_U32(ctx, 31, 0x41C9D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41C9D0u, 0x41C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9D8u;
label_41c9d8:
    // 0x41c9d8: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x41C9D8u;
    SET_GPR_U32(ctx, 31, 0x41C9E0u);
    ctx->pc = 0x41C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C9D8u;
    // 0x41c9dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x41C9D8u, 0x41C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9E0u;
label_41c9e0:
    // 0x41c9e0: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x41C9E0u;
    SET_GPR_U32(ctx, 31, 0x41C9E8u);
    ctx->pc = 0x41C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C9E0u;
    // 0x41c9e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x41C9E0u, 0x41C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9E8u;
label_41c9e8:
    // 0x41c9e8: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x41C9E8u;
    SET_GPR_U32(ctx, 31, 0x41C9F0u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x41C9E8u, 0x41C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C9F0u;
label_41c9f0:
    // 0x41c9f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x41C9F0u;
    {
        const bool branch_taken_0x41c9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C9F0u;
        // 0x41c9f4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c9f0) {
            ctx->pc = 0x41CA38u;
            goto label_41ca38;
        }
    }
    ctx->pc = 0x41C9F8u;
    // 0x41c9f8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41C9F8u;
    SET_GPR_U32(ctx, 31, 0x41CA00u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41C9F8u, 0x41CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA00u;
label_41ca00:
    // 0x41ca00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x41CA00u;
    {
        const bool branch_taken_0x41ca00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA00u;
        // 0x41ca04: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ca00) {
            ctx->pc = 0x41CA38u;
            goto label_41ca38;
        }
    }
    ctx->pc = 0x41CA08u;
label_41ca08:
    // 0x41ca08: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41CA08u;
    SET_GPR_U32(ctx, 31, 0x41CA10u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41CA08u, 0x41CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA10u;
label_41ca10:
    // 0x41ca10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ca14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x41CA14u;
    {
        const bool branch_taken_0x41ca14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA14u;
        // 0x41ca18: 0xa202007a  sb          $v0, 0x7A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ca14) {
            ctx->pc = 0x41CA34u;
            goto label_41ca34;
        }
    }
    ctx->pc = 0x41CA1Cu;
label_41ca1c:
    // 0x41ca1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ca20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ca20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ca24: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x41CA24u;
    SET_GPR_U32(ctx, 31, 0x41CA2Cu);
    ctx->pc = 0x41CA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CA24u;
    // 0x41ca28: 0xa2020079  sb          $v0, 0x79($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x41CA24u, 0x41CA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA2Cu;
label_41ca2c:
    // 0x41ca2c: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41CA2Cu;
    SET_GPR_U32(ctx, 31, 0x41CA34u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41CA2Cu, 0x41CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CA34u;
label_41ca34:
    // 0x41ca34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41ca34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41ca38:
    // 0x41ca38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ca38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ca3c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41ca3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41ca40: 0x3e00008  jr          $ra
    ctx->pc = 0x41CA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CA40u;
        // 0x41ca44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CA48u;
}
