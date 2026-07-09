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

// Function: FUN_0053dc08
// Address: 0x53dc08 - 0x53dda0
void FUN_0053dc08_0x53dc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053dc08_0x53dc08");
#endif

    switch (ctx->pc) {
        case 0x53dc38u: goto label_53dc38;
        case 0x53dc44u: goto label_53dc44;
        case 0x53dc7cu: goto label_53dc7c;
        case 0x53dc98u: goto label_53dc98;
        case 0x53dce8u: goto label_53dce8;
        case 0x53dd18u: goto label_53dd18;
        case 0x53dd34u: goto label_53dd34;
        case 0x53dd64u: goto label_53dd64;
        case 0x53dd80u: goto label_53dd80;
        default: break;
    }

    ctx->pc = 0x53dc08u;

    // 0x53dc08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53dc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53dc0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53dc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53dc10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53dc14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x53dc14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53dc1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x53dc1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53dc24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x53dc24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53dc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53dc2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53dc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53dc30: 0xc14df20  jal         func_537C80
    ctx->pc = 0x53DC30u;
    SET_GPR_U32(ctx, 31, 0x53DC38u);
    ctx->pc = 0x53DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC30u;
    // 0x53dc34: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x53DC30u, 0x53DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC38u;
label_53dc38:
    // 0x53dc38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53dc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc3c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x53DC3Cu;
    SET_GPR_U32(ctx, 31, 0x53DC44u);
    ctx->pc = 0x53DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC3Cu;
    // 0x53dc40: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x53DC3Cu, 0x53DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC44u;
label_53dc44:
    // 0x53dc44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53dc44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x53dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53dc4c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x53dc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x53dc50: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x53DC50u;
    {
        const bool branch_taken_0x53dc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53dc50) {
            ctx->pc = 0x53DC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DC50u;
            // 0x53dc54: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DC58u;
    // 0x53dc58: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x53dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53dc5c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x53dc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x53dc60: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x53DC60u;
    {
        const bool branch_taken_0x53dc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53dc60) {
            ctx->pc = 0x53DC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DC60u;
            // 0x53dc64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DC68u;
    // 0x53dc68: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x53DC68u;
    {
        const bool branch_taken_0x53dc68 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x53DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DC68u;
        // 0x53dc6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dc68) {
            ctx->pc = 0x53DC84u;
            goto label_53dc84;
        }
    }
    ctx->pc = 0x53DC70u;
    // 0x53dc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc74: 0xc154342  jal         func_550D08
    ctx->pc = 0x53DC74u;
    SET_GPR_U32(ctx, 31, 0x53DC7Cu);
    ctx->pc = 0x53DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC74u;
    // 0x53dc78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550D08u, 0x53DC74u, 0x53DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC7Cu;
label_53dc7c:
    // 0x53dc7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x53DC7Cu;
    {
        const bool branch_taken_0x53dc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DC7Cu;
        // 0x53dc80: 0xc6000254  lwc1        $f0, 0x254($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dc7c) {
            ctx->pc = 0x53DC9Cu;
            goto label_53dc9c;
        }
    }
    ctx->pc = 0x53DC84u;
label_53dc84:
    // 0x53dc84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x53dc84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc88: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x53dc88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dc90: 0xc15437c  jal         func_550DF0
    ctx->pc = 0x53DC90u;
    SET_GPR_U32(ctx, 31, 0x53DC98u);
    ctx->pc = 0x53DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DC90u;
    // 0x53dc94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550DF0u, 0x53DC90u, 0x53DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DC98u;
label_53dc98:
    // 0x53dc98: 0xc6000254  lwc1        $f0, 0x254($s0)
    ctx->pc = 0x53dc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_53dc9c:
    // 0x53dc9c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x53dc9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x53dca0: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x53dca0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x53dca4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53dca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53dca8: 0x0  nop
    ctx->pc = 0x53dca8u;
    // NOP
    // 0x53dcac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53dcacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53dcb0: 0x0  nop
    ctx->pc = 0x53dcb0u;
    // NOP
    // 0x53dcb4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x53DCB4u;
    {
        const bool branch_taken_0x53dcb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x53DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DCB4u;
        // 0x53dcb8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dcb4) {
            ctx->pc = 0x53DCD0u;
            goto label_53dcd0;
        }
    }
    ctx->pc = 0x53DCBCu;
    // 0x53dcbc: 0xc6200254  lwc1        $f0, 0x254($s1)
    ctx->pc = 0x53dcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53dcc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53dcc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53dcc4: 0x0  nop
    ctx->pc = 0x53dcc4u;
    // NOP
    // 0x53dcc8: 0x4502002e  bc1fl       . + 4 + (0x2E << 2)
    ctx->pc = 0x53DCC8u;
    {
        const bool branch_taken_0x53dcc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x53dcc8) {
            ctx->pc = 0x53DCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DCC8u;
            // 0x53dccc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DCD0u;
label_53dcd0:
    // 0x53dcd0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x53dcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x53dcd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53dcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dcd8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x53dcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dcdc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x53dcdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dce0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x53DCE0u;
    SET_GPR_U32(ctx, 31, 0x53DCE8u);
    ctx->pc = 0x53DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DCE0u;
    // 0x53dce4: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x53DCE0u, 0x53DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DCE8u;
label_53dce8:
    // 0x53dce8: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x53dce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53dcec: 0x50520012  beql        $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x53DCECu;
    {
        const bool branch_taken_0x53dcec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x53dcec) {
            ctx->pc = 0x53DCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53DCECu;
            // 0x53dcf0: 0x92220008  lbu         $v0, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53DD38u;
            goto label_53dd38;
        }
    }
    ctx->pc = 0x53DCF4u;
    // 0x53dcf4: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x53dcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x53dcf8: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x53dcf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x53dcfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53dcfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53dd00: 0xc60c0254  lwc1        $f12, 0x254($s0)
    ctx->pc = 0x53dd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x53dd04: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x53dd04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x53dd08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53dd08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53dd0c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x53dd0cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x53dd10: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x53DD10u;
    SET_GPR_U32(ctx, 31, 0x53DD18u);
    ctx->pc = 0x53DD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD10u;
    // 0x53dd14: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x53DD10u, 0x53DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD18u;
label_53dd18:
    // 0x53dd18: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x53dd18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x53dd1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53dd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dd20: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x53dd20u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x53dd24: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x53dd24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x53dd28: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x53dd28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53dd2c: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x53DD2Cu;
    SET_GPR_U32(ctx, 31, 0x53DD34u);
    ctx->pc = 0x53DD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD2Cu;
    // 0x53dd30: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x53DD2Cu, 0x53DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD34u;
label_53dd34:
    // 0x53dd34: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x53dd34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_53dd38:
    // 0x53dd38: 0x10520012  beq         $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x53DD38u;
    {
        const bool branch_taken_0x53dd38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x53DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DD38u;
        // 0x53dd3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53dd38) {
            ctx->pc = 0x53DD84u;
            goto label_53dd84;
        }
    }
    ctx->pc = 0x53DD40u;
    // 0x53dd40: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x53dd40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x53dd44: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x53dd44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x53dd48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53dd48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53dd4c: 0xc62c0254  lwc1        $f12, 0x254($s1)
    ctx->pc = 0x53dd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x53dd50: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x53dd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x53dd54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53dd54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53dd58: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x53dd58u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x53dd5c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x53DD5Cu;
    SET_GPR_U32(ctx, 31, 0x53DD64u);
    ctx->pc = 0x53DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD5Cu;
    // 0x53dd60: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x53DD5Cu, 0x53DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD64u;
label_53dd64:
    // 0x53dd64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x53dd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53dd68: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x53dd68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x53dd6c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x53dd6cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x53dd70: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x53dd70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x53dd74: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x53dd74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53dd78: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x53DD78u;
    SET_GPR_U32(ctx, 31, 0x53DD80u);
    ctx->pc = 0x53DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53DD78u;
    // 0x53dd7c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x53DD78u, 0x53DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53DD80u;
label_53dd80:
    // 0x53dd80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53dd80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_53dd84:
    // 0x53dd84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53dd84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53dd88: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53dd88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53dd8c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53dd8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53dd90: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53dd90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53dd94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53dd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53dd98: 0x3e00008  jr          $ra
    ctx->pc = 0x53DD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53DD98u;
        // 0x53dd9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53DD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53DDA0u;
}
