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

// Function: sub_004FD058
// Address: 0x4fd058 - 0x4fd178
void sub_004FD058_0x4fd058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FD058_0x4fd058");
#endif

    switch (ctx->pc) {
        case 0x4fd088u: goto label_4fd088;
        case 0x4fd09cu: goto label_4fd09c;
        case 0x4fd0c0u: goto label_4fd0c0;
        case 0x4fd0c8u: goto label_4fd0c8;
        case 0x4fd0d4u: goto label_4fd0d4;
        case 0x4fd0e4u: goto label_4fd0e4;
        case 0x4fd0ecu: goto label_4fd0ec;
        case 0x4fd108u: goto label_4fd108;
        case 0x4fd114u: goto label_4fd114;
        default: break;
    }

    ctx->pc = 0x4fd058u;

    // 0x4fd058: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4fd058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4fd05c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4fd05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4fd060: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4fd060u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4fd064: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x4fd064u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4fd068: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4fd068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4fd06c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4fd06cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4fd070: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4fd070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4fd074: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x4fd074u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4fd078: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x4fd078u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x4fd07c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fd07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fd080: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FD080u;
    SET_GPR_U32(ctx, 31, 0x4FD088u);
    ctx->pc = 0x4FD084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD080u;
    // 0x4fd084: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FD080u, 0x4FD088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD088u;
label_4fd088:
    // 0x4fd088: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x4fd088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x4fd08c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4fd08cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4fd090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fd090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd094: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FD094u;
    SET_GPR_U32(ctx, 31, 0x4FD09Cu);
    ctx->pc = 0x4FD098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD094u;
    // 0x4fd098: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FD094u, 0x4FD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD09Cu;
label_4fd09c:
    // 0x4fd09c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x4fd09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x4fd0a0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4fd0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4fd0a4: 0x245101b0  addiu       $s1, $v0, 0x1B0
    ctx->pc = 0x4fd0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4fd0a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4fd0a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fd0ac: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4fd0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fd0b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fd0b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd0b4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4fd0b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4fd0b8: 0x4601a528  max.s       $f20, $f20, $f1
    ctx->pc = 0x4fd0b8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
    // 0x4fd0bc: 0x0  nop
    ctx->pc = 0x4fd0bcu;
    // NOP
label_4fd0c0:
    // 0x4fd0c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4FD0C0u;
    SET_GPR_U32(ctx, 31, 0x4FD0C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4FD0C0u, 0x4FD0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD0C8u;
label_4fd0c8:
    // 0x4fd0c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fd0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd0cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FD0CCu;
    SET_GPR_U32(ctx, 31, 0x4FD0D4u);
    ctx->pc = 0x4FD0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD0CCu;
    // 0x4fd0d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FD0CCu, 0x4FD0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD0D4u;
label_4fd0d4:
    // 0x4fd0d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fd0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd0d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4fd0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd0dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FD0DCu;
    SET_GPR_U32(ctx, 31, 0x4FD0E4u);
    ctx->pc = 0x4FD0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD0DCu;
    // 0x4fd0e0: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FD0DCu, 0x4FD0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD0E4u;
label_4fd0e4:
    // 0x4fd0e4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4FD0E4u;
    SET_GPR_U32(ctx, 31, 0x4FD0ECu);
    ctx->pc = 0x4FD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD0E4u;
    // 0x4fd0e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4FD0E4u, 0x4FD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD0ECu;
label_4fd0ec:
    // 0x4fd0ec: 0x4614a040  add.s       $f1, $f20, $f20
    ctx->pc = 0x4fd0ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x4fd0f0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4fd0f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fd0f4: 0x0  nop
    ctx->pc = 0x4fd0f4u;
    // NOP
    // 0x4fd0f8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4FD0F8u;
    {
        const bool branch_taken_0x4fd0f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD0F8u;
        // 0x4fd0fc: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd0f8) {
            ctx->pc = 0x4FD134u;
            goto label_4fd134;
        }
    }
    ctx->pc = 0x4FD100u;
    // 0x4fd100: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FD100u;
    SET_GPR_U32(ctx, 31, 0x4FD108u);
    ctx->pc = 0x4FD104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD100u;
    // 0x4fd104: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FD100u, 0x4FD108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD108u;
label_4fd108:
    // 0x4fd108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fd108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd10c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FD10Cu;
    SET_GPR_U32(ctx, 31, 0x4FD114u);
    ctx->pc = 0x4FD110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD10Cu;
    // 0x4fd110: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FD10Cu, 0x4FD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD114u;
label_4fd114:
    // 0x4fd114: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fd114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fd118: 0x0  nop
    ctx->pc = 0x4fd118u;
    // NOP
    // 0x4fd11c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fd11cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fd120: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x4fd120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x4fd124: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4fd124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fd128: 0x0  nop
    ctx->pc = 0x4fd128u;
    // NOP
    // 0x4fd12c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FD12Cu;
    {
        const bool branch_taken_0x4fd12c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fd12c) {
            ctx->pc = 0x4FD130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD12Cu;
            // 0x4fd130: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD134u;
            goto label_4fd134;
        }
    }
    ctx->pc = 0x4FD134u;
label_4fd134:
    // 0x4fd134: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4fd134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fd138: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4fd138u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4fd13c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4fd13cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4fd140: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FD140u;
    {
        const bool branch_taken_0x4fd140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD140u;
        // 0x4fd144: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd140) {
            ctx->pc = 0x4FD150u;
            goto label_4fd150;
        }
    }
    ctx->pc = 0x4FD148u;
    // 0x4fd148: 0x1640ffdd  bnez        $s2, . + 4 + (-0x23 << 2)
    ctx->pc = 0x4FD148u;
    {
        const bool branch_taken_0x4fd148 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd148) {
            ctx->pc = 0x4FD0C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fd0c0;
        }
    }
    ctx->pc = 0x4FD150u;
label_4fd150:
    // 0x4fd150: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4fd150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fd154: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4fd154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fd158: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4fd158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd15c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fd15cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd160: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x4fd160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4fd164: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x4fd164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4fd168: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4fd168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fd16c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD16Cu;
        // 0x4fd170: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD174u;
    // 0x4fd174: 0x0  nop
    ctx->pc = 0x4fd174u;
    // NOP
}
