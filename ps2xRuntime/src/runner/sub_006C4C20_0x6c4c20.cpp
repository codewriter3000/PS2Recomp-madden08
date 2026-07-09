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

// Function: sub_006C4C20
// Address: 0x6c4c20 - 0x6c4cf0
void sub_006C4C20_0x6c4c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C4C20_0x6c4c20");
#endif

    switch (ctx->pc) {
        case 0x6c4c5cu: goto label_6c4c5c;
        case 0x6c4c7cu: goto label_6c4c7c;
        case 0x6c4c90u: goto label_6c4c90;
        case 0x6c4cb0u: goto label_6c4cb0;
        case 0x6c4cccu: goto label_6c4ccc;
        default: break;
    }

    ctx->pc = 0x6c4c20u;

    // 0x6c4c20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c4c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c4c24: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x6c4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6c4c28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c4c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c4c2c: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x6c4c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x6c4c30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c4c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c4c34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6c4c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6c4c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6c4c3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6c4c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c4c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c4c44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6c4c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c4c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c4c4c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C4C4Cu;
    {
        const bool branch_taken_0x6c4c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C4C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4C4Cu;
        // 0x6c4c50: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4c4c) {
            ctx->pc = 0x6C4CCCu;
            goto label_6c4ccc;
        }
    }
    ctx->pc = 0x6C4C54u;
    // 0x6c4c54: 0xc1b136a  jal         func_6C4DA8
    ctx->pc = 0x6C4C54u;
    SET_GPR_U32(ctx, 31, 0x6C4C5Cu);
    ctx->pc = 0x6C4C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4C54u;
    // 0x6c4c58: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DA8u, 0x6C4C54u, 0x6C4C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4C5Cu;
label_6c4c5c:
    // 0x6c4c5c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C4C5Cu;
    {
        const bool branch_taken_0x6c4c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4C5Cu;
        // 0x6c4c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4c5c) {
            ctx->pc = 0x6C4CCCu;
            goto label_6c4ccc;
        }
    }
    ctx->pc = 0x6C4C64u;
    // 0x6c4c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c4c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c68: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c4c68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c4c6c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c4c6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c4c70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c4c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4c74: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6C4C74u;
    SET_GPR_U32(ctx, 31, 0x6C4C7Cu);
    ctx->pc = 0x6C4C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4C74u;
    // 0x6c4c78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6C4C74u, 0x6C4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4C7Cu;
label_6c4c7c:
    // 0x6c4c7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c4c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c4c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c4c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c4c88: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x6C4C88u;
    SET_GPR_U32(ctx, 31, 0x6C4C90u);
    ctx->pc = 0x6C4C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4C88u;
    // 0x6c4c8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x6C4C88u, 0x6C4C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4C90u;
label_6c4c90:
    // 0x6c4c90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c4c90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c4c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4c9c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4ca0: 0x240700b0  addiu       $a3, $zero, 0xB0
    ctx->pc = 0x6c4ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x6c4ca4: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x6c4ca4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x6c4ca8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4CA8u;
    SET_GPR_U32(ctx, 31, 0x6C4CB0u);
    ctx->pc = 0x6C4CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4CA8u;
    // 0x6c4cac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4CA8u, 0x6C4CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4CB0u;
label_6c4cb0:
    // 0x6c4cb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c4cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4cb4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c4cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4cb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6c4cb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4cbc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4cbcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4cc0: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x6c4cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x6c4cc4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4CC4u;
    SET_GPR_U32(ctx, 31, 0x6C4CCCu);
    ctx->pc = 0x6C4CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4CC4u;
    // 0x6c4cc8: 0x240800ef  addiu       $t0, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4CC4u, 0x6C4CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4CCCu;
label_6c4ccc:
    // 0x6c4ccc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c4cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c4cd0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c4cd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c4cd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c4cd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c4cd8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6c4cd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c4cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c4cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4ce0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6c4ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c4ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C4CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4CE4u;
        // 0x6c4ce8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4CECu;
    // 0x6c4cec: 0x0  nop
    ctx->pc = 0x6c4cecu;
    // NOP
}
