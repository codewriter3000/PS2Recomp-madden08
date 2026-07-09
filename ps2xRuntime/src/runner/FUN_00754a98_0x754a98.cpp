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

// Function: FUN_00754a98
// Address: 0x754a98 - 0x754b9c
void FUN_00754a98_0x754a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754a98_0x754a98");
#endif

    switch (ctx->pc) {
        case 0x754ad0u: goto label_754ad0;
        case 0x754aecu: goto label_754aec;
        default: break;
    }

    ctx->pc = 0x754a98u;

    // 0x754a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x754a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x754aa0: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x754AA0u;
    {
        const bool branch_taken_0x754aa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AA0u;
        // 0x754aa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754aa0) {
            ctx->pc = 0x754AF4u;
            goto label_754af4;
        }
    }
    ctx->pc = 0x754AA8u;
    // 0x754aa8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x754AA8u;
    {
        const bool branch_taken_0x754aa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x754AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AA8u;
        // 0x754aac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754aa8) {
            ctx->pc = 0x754AC8u;
            goto label_754ac8;
        }
    }
    ctx->pc = 0x754AB0u;
    // 0x754ab0: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x754AB0u;
    {
        const bool branch_taken_0x754ab0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AB0u;
        // 0x754ab4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ab0) {
            ctx->pc = 0x754AE0u;
            goto label_754ae0;
        }
    }
    ctx->pc = 0x754AB8u;
    // 0x754ab8: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x754AB8u;
    {
        const bool branch_taken_0x754ab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x754ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AB8u;
        // 0x754abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ab8) {
            ctx->pc = 0x754B88u;
            goto label_754b88;
        }
    }
    ctx->pc = 0x754AC0u;
    // 0x754ac0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x754AC0u;
    {
        const bool branch_taken_0x754ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AC0u;
        // 0x754ac4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ac0) {
            ctx->pc = 0x754B94u;
            goto label_754b94;
        }
    }
    ctx->pc = 0x754AC8u;
label_754ac8:
    // 0x754ac8: 0xc1d4f76  jal         func_753DD8
    ctx->pc = 0x754AC8u;
    SET_GPR_U32(ctx, 31, 0x754AD0u);
    ctx->pc = 0x753DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753DD8u, 0x754AC8u, 0x754AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754AD0u;
label_754ad0:
    // 0x754ad0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x754AD0u;
    {
        const bool branch_taken_0x754ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x754AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AD0u;
        // 0x754ad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ad0) {
            ctx->pc = 0x754B90u;
            goto label_754b90;
        }
    }
    ctx->pc = 0x754AD8u;
    // 0x754ad8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x754AD8u;
    {
        const bool branch_taken_0x754ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AD8u;
        // 0x754adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ad8) {
            ctx->pc = 0x754B90u;
            goto label_754b90;
        }
    }
    ctx->pc = 0x754AE0u;
label_754ae0:
    // 0x754ae0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x754ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x754ae4: 0xc1d51b2  jal         func_7546C8
    ctx->pc = 0x754AE4u;
    SET_GPR_U32(ctx, 31, 0x754AECu);
    ctx->pc = 0x754AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754AE4u;
    // 0x754ae8: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7546C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7546C8u, 0x754AE4u, 0x754AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754AECu;
label_754aec:
    // 0x754aec: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x754AECu;
    {
        const bool branch_taken_0x754aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AECu;
        // 0x754af0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754aec) {
            ctx->pc = 0x754B90u;
            goto label_754b90;
        }
    }
    ctx->pc = 0x754AF4u;
label_754af4:
    // 0x754af4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x754af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x754af8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754AF8u;
    {
        const bool branch_taken_0x754af8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754AF8u;
        // 0x754afc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754af8) {
            ctx->pc = 0x754B14u;
            goto label_754b14;
        }
    }
    ctx->pc = 0x754B00u;
    // 0x754b00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754b04: 0x0  nop
    ctx->pc = 0x754b04u;
    // NOP
    // 0x754b08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754b08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754b0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x754B0Cu;
    {
        const bool branch_taken_0x754b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B0Cu;
        // 0x754b10: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754b0c) {
            ctx->pc = 0x754B30u;
            goto label_754b30;
        }
    }
    ctx->pc = 0x754B14u;
label_754b14:
    // 0x754b14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754b18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754b1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754b1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754b20: 0x0  nop
    ctx->pc = 0x754b20u;
    // NOP
    // 0x754b24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754b24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x754b28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x754b2c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x754b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_754b30:
    // 0x754b30: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x754B30u;
    {
        const bool branch_taken_0x754b30 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B30u;
        // 0x754b34: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754b30) {
            ctx->pc = 0x754B4Cu;
            goto label_754b4c;
        }
    }
    ctx->pc = 0x754B38u;
    // 0x754b38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754b38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754b3c: 0x0  nop
    ctx->pc = 0x754b3cu;
    // NOP
    // 0x754b40: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754b40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754b44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x754B44u;
    {
        const bool branch_taken_0x754b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754b44) {
            ctx->pc = 0x754B64u;
            goto label_754b64;
        }
    }
    ctx->pc = 0x754B4Cu;
label_754b4c:
    // 0x754b4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x754b50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x754b54: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x754b54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x754b58: 0x0  nop
    ctx->pc = 0x754b58u;
    // NOP
    // 0x754b5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x754b5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x754b60: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x754b60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_754b64:
    // 0x754b64: 0x0  nop
    ctx->pc = 0x754b64u;
    // NOP
    // 0x754b68: 0x0  nop
    ctx->pc = 0x754b68u;
    // NOP
    // 0x754b6c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x754b6cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x754b70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x754b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x754b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x754b78: 0x0  nop
    ctx->pc = 0x754b78u;
    // NOP
    // 0x754b7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x754b7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x754b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x754B80u;
    {
        const bool branch_taken_0x754b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B80u;
        // 0x754b84: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x754b80) {
            ctx->pc = 0x754B8Cu;
            goto label_754b8c;
        }
    }
    ctx->pc = 0x754B88u;
label_754b88:
    // 0x754b88: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x754b88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_754b8c:
    // 0x754b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x754b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_754b90:
    // 0x754b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754b94:
    // 0x754b94: 0x3e00008  jr          $ra
    ctx->pc = 0x754B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754B94u;
        // 0x754b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754B9Cu;
}
