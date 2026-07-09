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

// Function: FUN_0048cd10
// Address: 0x48cd10 - 0x48cdb0
void FUN_0048cd10_0x48cd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048cd10_0x48cd10");
#endif

    switch (ctx->pc) {
        case 0x48cd24u: goto label_48cd24;
        default: break;
    }

    ctx->pc = 0x48cd10u;

    // 0x48cd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48cd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48cd14: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x48cd14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x48cd18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48cd18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48cd1c: 0xc12322a  jal         func_48C8A8
    ctx->pc = 0x48CD1Cu;
    SET_GPR_U32(ctx, 31, 0x48CD24u);
    ctx->pc = 0x48C8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48C8A8u, 0x48CD1Cu, 0x48CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48CD24u;
label_48cd24:
    // 0x48cd24: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x48cd24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48cd28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x48cd28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48cd2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48cd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48cd30: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x48CD30u;
    {
        const bool branch_taken_0x48cd30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x48cd30) {
            ctx->pc = 0x48CD68u;
            goto label_48cd68;
        }
    }
    ctx->pc = 0x48CD38u;
    // 0x48cd38: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x48CD38u;
    {
        const bool branch_taken_0x48cd38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD38u;
        // 0x48cd3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd38) {
            ctx->pc = 0x48CD58u;
            goto label_48cd58;
        }
    }
    ctx->pc = 0x48CD40u;
    // 0x48cd40: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x48CD40u;
    {
        const bool branch_taken_0x48cd40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD40u;
        // 0x48cd44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd40) {
            ctx->pc = 0x48CD7Cu;
            goto label_48cd7c;
        }
    }
    ctx->pc = 0x48CD48u;
    // 0x48cd48: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x48CD48u;
    {
        const bool branch_taken_0x48cd48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD48u;
        // 0x48cd4c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd48) {
            ctx->pc = 0x48CD90u;
            goto label_48cd90;
        }
    }
    ctx->pc = 0x48CD50u;
    // 0x48cd50: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x48CD50u;
    {
        const bool branch_taken_0x48cd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD50u;
        // 0x48cd54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd50) {
            ctx->pc = 0x48CDA4u;
            goto label_48cda4;
        }
    }
    ctx->pc = 0x48CD58u;
label_48cd58:
    // 0x48cd58: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x48cd58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x48cd5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48cd5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48cd60: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x48CD60u;
    {
        const bool branch_taken_0x48cd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD60u;
        // 0x48cd64: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd60) {
            ctx->pc = 0x48CDA0u;
            goto label_48cda0;
        }
    }
    ctx->pc = 0x48CD68u;
label_48cd68:
    // 0x48cd68: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x48cd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x48cd6c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x48cd6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x48cd70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48cd70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48cd74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x48CD74u;
    {
        const bool branch_taken_0x48cd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD74u;
        // 0x48cd78: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd74) {
            ctx->pc = 0x48CDA0u;
            goto label_48cda0;
        }
    }
    ctx->pc = 0x48CD7Cu;
label_48cd7c:
    // 0x48cd7c: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x48cd7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x48cd80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48cd80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48cd84: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48cd84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48cd88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x48CD88u;
    {
        const bool branch_taken_0x48cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CD88u;
        // 0x48cd8c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cd88) {
            ctx->pc = 0x48CDA0u;
            goto label_48cda0;
        }
    }
    ctx->pc = 0x48CD90u;
label_48cd90:
    // 0x48cd90: 0x3c01be80  lui         $at, 0xBE80
    ctx->pc = 0x48cd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48768 << 16));
    // 0x48cd94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48cd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48cd98: 0x0  nop
    ctx->pc = 0x48cd98u;
    // NOP
    // 0x48cd9c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48cd9cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48cda0:
    // 0x48cda0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48cda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48cda4:
    // 0x48cda4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x48cda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48cda8: 0x3e00008  jr          $ra
    ctx->pc = 0x48CDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CDA8u;
        // 0x48cdac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CDB0u;
}
