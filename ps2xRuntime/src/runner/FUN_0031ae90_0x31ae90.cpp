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

// Function: FUN_0031ae90
// Address: 0x31ae90 - 0x31af7c
void FUN_0031ae90_0x31ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ae90_0x31ae90");
#endif

    switch (ctx->pc) {
        case 0x31aed0u: goto label_31aed0;
        case 0x31af0cu: goto label_31af0c;
        case 0x31af20u: goto label_31af20;
        case 0x31af34u: goto label_31af34;
        default: break;
    }

    ctx->pc = 0x31ae90u;

    // 0x31ae90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31ae94: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x31ae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31ae9c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x31ae9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x31aea0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x31aea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x31aea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31aea8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973148u));
    // 0x31aeac: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x31aeacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x31aeb0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x31aeb4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973150u));
    // 0x31aeb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x31aebc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x31aec0: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x31AEC0u;
    {
        const bool branch_taken_0x31aec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AEC0u;
        // 0x31aec4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aec0) {
            ctx->pc = 0x31AF5Cu;
            goto label_31af5c;
        }
    }
    ctx->pc = 0x31AEC8u;
    // 0x31aec8: 0xc0c5b7a  jal         func_316DE8
    ctx->pc = 0x31AEC8u;
    SET_GPR_U32(ctx, 31, 0x31AED0u);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31AEC8u, 0x31AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AED0u;
label_31aed0:
    // 0x31aed0: 0x21c02  srl         $v1, $v0, 16
    ctx->pc = 0x31aed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x31aed4: 0x3045ff00  andi        $a1, $v0, 0xFF00
    ctx->pc = 0x31aed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x31aed8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x31aed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x31aedc: 0x52a03  sra         $a1, $a1, 8
    ctx->pc = 0x31aedcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 8));
    // 0x31aee0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x31aee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31aee4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x31aee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x31aee8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x31aee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31aeec: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x31aeecu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x31aef0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x31aef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x31aef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31aef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aef8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x31aef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x31aefc: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x31aefcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x31af00: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31af00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31af04: 0xc0bf168  jal         func_2FC5A0
    ctx->pc = 0x31AF04u;
    SET_GPR_U32(ctx, 31, 0x31AF0Cu);
    ctx->pc = 0x31AF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF04u;
    // 0x31af08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x31AF04u, 0x31AF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF0Cu;
label_31af0c:
    // 0x31af0c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x31af0cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x31af10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31af10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af14: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x31af14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31af18: 0xc0bf168  jal         func_2FC5A0
    ctx->pc = 0x31AF18u;
    SET_GPR_U32(ctx, 31, 0x31AF20u);
    ctx->pc = 0x31AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF18u;
    // 0x31af1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x31AF18u, 0x31AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF20u;
label_31af20:
    // 0x31af20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31af20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31af24: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x31af24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x31af28: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x31af28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31af2c: 0xc0bf168  jal         func_2FC5A0
    ctx->pc = 0x31AF2Cu;
    SET_GPR_U32(ctx, 31, 0x31AF34u);
    ctx->pc = 0x31AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF2Cu;
    // 0x31af30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x31AF2Cu, 0x31AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AF34u;
label_31af34:
    // 0x31af34: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x31af34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x31af38: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x31af38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x31af3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31af3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x31af40: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x31af40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x31af44: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x31af44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x31af48: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x31af48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x31af4c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x31af4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x31af50: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x31af50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x31af54: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x31af54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x31af58: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x31af58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_31af5c:
    // 0x31af5c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x31af60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31af60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31af64: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31af64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x31af68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31af68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31af6c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x31af6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x31af70: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x31af70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x31af74: 0x3e00008  jr          $ra
    ctx->pc = 0x31AF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF74u;
        // 0x31af78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AF7Cu;
}
