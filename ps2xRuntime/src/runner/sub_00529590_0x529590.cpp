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

// Function: sub_00529590
// Address: 0x529590 - 0x529648
void sub_00529590_0x529590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00529590_0x529590");
#endif

    switch (ctx->pc) {
        case 0x5295bcu: goto label_5295bc;
        case 0x5295c8u: goto label_5295c8;
        case 0x5295e8u: goto label_5295e8;
        case 0x5295f4u: goto label_5295f4;
        case 0x529614u: goto label_529614;
        default: break;
    }

    ctx->pc = 0x529590u;

    // 0x529590: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x529590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x529594: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x529594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x529598: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x529598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52959c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x52959cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5295a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5295a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5295a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5295a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5295a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5295ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5295acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5295b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5295b4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5295B4u;
    SET_GPR_U32(ctx, 31, 0x5295BCu);
    ctx->pc = 0x5295B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5295B4u;
    // 0x5295b8: 0x3c130040  lui         $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5295B4u, 0x5295BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5295BCu;
label_5295bc:
    // 0x5295bc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5295bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5295c0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5295C0u;
    SET_GPR_U32(ctx, 31, 0x5295C8u);
    ctx->pc = 0x5295C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5295C0u;
    // 0x5295c4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5295C0u, 0x5295C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5295C8u;
label_5295c8:
    // 0x5295c8: 0x28823  negu        $s1, $v0
    ctx->pc = 0x5295c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x5295cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5295ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295d0: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x5295d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x5295d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5295d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5295d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5295dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295e0: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x5295E0u;
    SET_GPR_U32(ctx, 31, 0x5295E8u);
    ctx->pc = 0x5295E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5295E0u;
    // 0x5295e4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x5295E0u, 0x5295E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5295E8u;
label_5295e8:
    // 0x5295e8: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x5295e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5295ec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5295ECu;
    SET_GPR_U32(ctx, 31, 0x5295F4u);
    ctx->pc = 0x5295F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5295ECu;
    // 0x5295f0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5295ECu, 0x5295F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5295F4u;
label_5295f4:
    // 0x5295f4: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x5295f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5295f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5295f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5295fc: 0x108023  negu        $s0, $s0
    ctx->pc = 0x5295fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x529600: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x529600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529604: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x529604u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529608: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x529608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52960c: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x52960Cu;
    SET_GPR_U32(ctx, 31, 0x529614u);
    ctx->pc = 0x529610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52960Cu;
    // 0x529610: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x52960Cu, 0x529614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529614u;
label_529614:
    // 0x529614: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x529614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529618: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x529618u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x52961c: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x52961cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
    // 0x529620: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x529620u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x529624: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x529624u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x529628: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x529628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52962c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x52962cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x529630: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x529630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x529634: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x529634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x529638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x529638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52963c: 0x3e00008  jr          $ra
    ctx->pc = 0x52963Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52963Cu;
        // 0x529640: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52963Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529644u;
    // 0x529644: 0x0  nop
    ctx->pc = 0x529644u;
    // NOP
}
