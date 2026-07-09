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

// Function: FUN_00581a38
// Address: 0x581a38 - 0x581ad0
void FUN_00581a38_0x581a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581a38_0x581a38");
#endif

    switch (ctx->pc) {
        case 0x581a54u: goto label_581a54;
        case 0x581abcu: goto label_581abc;
        default: break;
    }

    ctx->pc = 0x581a38u;

    // 0x581a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x581a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x581a3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x581a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x581a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x581a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x581a44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x581a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581a4c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x581A4Cu;
    SET_GPR_U32(ctx, 31, 0x581A54u);
    ctx->pc = 0x581A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581A4Cu;
    // 0x581a50: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x581A4Cu, 0x581A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581A54u;
label_581a54:
    // 0x581a54: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x581A54u;
    {
        const bool branch_taken_0x581a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x581a54) {
            ctx->pc = 0x581A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x581A54u;
            // 0x581a58: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x581A7Cu;
            goto label_581a7c;
        }
    }
    ctx->pc = 0x581A5Cu;
    // 0x581a5c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x581a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x581a60: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x581a60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x581a64: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x581a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x581a68: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x581a68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x581a6c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x581a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x581a70: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x581a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x581a74: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x581A74u;
    {
        const bool branch_taken_0x581a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581A74u;
        // 0x581a78: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581a74) {
            ctx->pc = 0x581AB0u;
            goto label_581ab0;
        }
    }
    ctx->pc = 0x581A7Cu;
label_581a7c:
    // 0x581a7c: 0x3c04ff80  lui         $a0, 0xFF80
    ctx->pc = 0x581a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65408 << 16));
    // 0x581a80: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x581a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x581a84: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x581a84u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x581a88: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x581a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x581a8c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x581a8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x581a90: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x581a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x581a94: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x581a94u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x581a98: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x581a98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x581a9c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x581a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x581aa0: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x581aa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x581aa4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x581aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x581aa8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x581aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x581aac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x581aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_581ab0:
    // 0x581ab0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x581ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x581ab4: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x581AB4u;
    SET_GPR_U32(ctx, 31, 0x581ABCu);
    ctx->pc = 0x581AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581AB4u;
    // 0x581ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x581AB4u, 0x581ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581ABCu;
label_581abc:
    // 0x581abc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x581abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581ac0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x581ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x581AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581AC8u;
        // 0x581acc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581AD0u;
}
