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

// Function: FUN_00418c08
// Address: 0x418c08 - 0x418c78
void FUN_00418c08_0x418c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418c08_0x418c08");
#endif

    switch (ctx->pc) {
        case 0x418c08u: goto label_418c08;
        case 0x418c0cu: goto label_418c0c;
        case 0x418c10u: goto label_418c10;
        case 0x418c14u: goto label_418c14;
        case 0x418c18u: goto label_418c18;
        case 0x418c1cu: goto label_418c1c;
        case 0x418c20u: goto label_418c20;
        case 0x418c24u: goto label_418c24;
        case 0x418c28u: goto label_418c28;
        case 0x418c2cu: goto label_418c2c;
        case 0x418c30u: goto label_418c30;
        case 0x418c34u: goto label_418c34;
        case 0x418c38u: goto label_418c38;
        case 0x418c3cu: goto label_418c3c;
        case 0x418c40u: goto label_418c40;
        case 0x418c44u: goto label_418c44;
        case 0x418c48u: goto label_418c48;
        case 0x418c4cu: goto label_418c4c;
        case 0x418c50u: goto label_418c50;
        case 0x418c54u: goto label_418c54;
        case 0x418c58u: goto label_418c58;
        case 0x418c5cu: goto label_418c5c;
        case 0x418c60u: goto label_418c60;
        case 0x418c64u: goto label_418c64;
        case 0x418c68u: goto label_418c68;
        case 0x418c6cu: goto label_418c6c;
        case 0x418c70u: goto label_418c70;
        case 0x418c74u: goto label_418c74;
        default: break;
    }

    ctx->pc = 0x418c08u;

label_418c08:
    // 0x418c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418c0c:
    // 0x418c0c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418c0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418c10:
    // 0x418c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418c14:
    // 0x418c14: 0xc105bf6  jal         func_416FD8
label_418c18:
    if (ctx->pc == 0x418C18u) {
        ctx->pc = 0x418C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C14u;
        // 0x418c18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C1Cu;
        goto label_418c1c;
    }
    ctx->pc = 0x418C14u;
    SET_GPR_U32(ctx, 31, 0x418C1Cu);
    ctx->pc = 0x418C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418C14u;
    // 0x418c18: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x418C14u, 0x418C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418C1Cu;
label_418c1c:
    // 0x418c1c: 0xc10f4e0  jal         func_43D380
label_418c20:
    if (ctx->pc == 0x418C20u) {
        ctx->pc = 0x418C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C1Cu;
        // 0x418c20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C24u;
        goto label_418c24;
    }
    ctx->pc = 0x418C1Cu;
    SET_GPR_U32(ctx, 31, 0x418C24u);
    ctx->pc = 0x418C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418C1Cu;
    // 0x418c20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D380u, 0x418C1Cu, 0x418C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418C24u;
label_418c24:
    // 0x418c24: 0xc162cc6  jal         func_58B318
label_418c28:
    if (ctx->pc == 0x418C28u) {
        ctx->pc = 0x418C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C24u;
        // 0x418c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C2Cu;
        goto label_418c2c;
    }
    ctx->pc = 0x418C24u;
    SET_GPR_U32(ctx, 31, 0x418C2Cu);
    ctx->pc = 0x418C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418C24u;
    // 0x418c28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418C24u, 0x418C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418C2Cu;
label_418c2c:
    // 0x418c2c: 0x8f850afc  lw          $a1, 0xAFC($gp)
    ctx->pc = 0x418c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2812)));
label_418c30:
    // 0x418c30: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_418c34:
    if (ctx->pc == 0x418C34u) {
        ctx->pc = 0x418C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C30u;
        // 0x418c34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C38u;
        goto label_418c38;
    }
    ctx->pc = 0x418C30u;
    {
        const bool branch_taken_0x418c30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C30u;
        // 0x418c34: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c30) {
            ctx->pc = 0x418C54u;
            goto label_418c54;
        }
    }
    ctx->pc = 0x418C38u;
label_418c38:
    // 0x418c38: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418c3c:
    // 0x418c3c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x418c3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418c40:
    // 0x418c40: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_418c44:
    // 0x418c44: 0x60f809  jalr        $v1
label_418c48:
    if (ctx->pc == 0x418C48u) {
        ctx->pc = 0x418C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C44u;
        // 0x418c48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C4Cu;
        goto label_418c4c;
    }
    ctx->pc = 0x418C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418C4Cu);
        ctx->pc = 0x418C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C44u;
        // 0x418c48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418C44u, 0x418C4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418C4Cu;
label_418c4c:
    // 0x418c4c: 0x10000007  b           . + 4 + (0x7 << 2)
label_418c50:
    if (ctx->pc == 0x418C50u) {
        ctx->pc = 0x418C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C4Cu;
        // 0x418c50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C54u;
        goto label_418c54;
    }
    ctx->pc = 0x418C4Cu;
    {
        const bool branch_taken_0x418c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C4Cu;
        // 0x418c50: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c4c) {
            ctx->pc = 0x418C6Cu;
            goto label_418c6c;
        }
    }
    ctx->pc = 0x418C54u;
label_418c54:
    // 0x418c54: 0x8f820af8  lw          $v0, 0xAF8($gp)
    ctx->pc = 0x418c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2808)));
label_418c58:
    // 0x418c58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418c5c:
    if (ctx->pc == 0x418C5Cu) {
        ctx->pc = 0x418C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C58u;
        // 0x418c5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C60u;
        goto label_418c60;
    }
    ctx->pc = 0x418C58u;
    {
        const bool branch_taken_0x418c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C58u;
        // 0x418c5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c58) {
            ctx->pc = 0x418C6Cu;
            goto label_418c6c;
        }
    }
    ctx->pc = 0x418C60u;
label_418c60:
    // 0x418c60: 0x40f809  jalr        $v0
label_418c64:
    if (ctx->pc == 0x418C64u) {
        ctx->pc = 0x418C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C60u;
        // 0x418c64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C68u;
        goto label_418c68;
    }
    ctx->pc = 0x418C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418C68u);
        ctx->pc = 0x418C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C60u;
        // 0x418c64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418C60u, 0x418C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418C68u;
label_418c68:
    // 0x418c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418c6c:
    // 0x418c6c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x418c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418c70:
    // 0x418c70: 0x3e00008  jr          $ra
label_418c74:
    if (ctx->pc == 0x418C74u) {
        ctx->pc = 0x418C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C70u;
        // 0x418c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C78u;
        goto label_fallthrough_0x418c70;
    }
    ctx->pc = 0x418C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C70u;
        // 0x418c74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418c70:
    ctx->pc = 0x418C78u;
}
