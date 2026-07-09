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

// Function: sub_0032FC68
// Address: 0x32fc68 - 0x32fcd8
void sub_0032FC68_0x32fc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032FC68_0x32fc68");
#endif

    switch (ctx->pc) {
        case 0x32fc68u: goto label_32fc68;
        case 0x32fc6cu: goto label_32fc6c;
        case 0x32fc70u: goto label_32fc70;
        case 0x32fc74u: goto label_32fc74;
        case 0x32fc78u: goto label_32fc78;
        case 0x32fc7cu: goto label_32fc7c;
        case 0x32fc80u: goto label_32fc80;
        case 0x32fc84u: goto label_32fc84;
        case 0x32fc88u: goto label_32fc88;
        case 0x32fc8cu: goto label_32fc8c;
        case 0x32fc90u: goto label_32fc90;
        case 0x32fc94u: goto label_32fc94;
        case 0x32fc98u: goto label_32fc98;
        case 0x32fc9cu: goto label_32fc9c;
        case 0x32fca0u: goto label_32fca0;
        case 0x32fca4u: goto label_32fca4;
        case 0x32fca8u: goto label_32fca8;
        case 0x32fcacu: goto label_32fcac;
        case 0x32fcb0u: goto label_32fcb0;
        case 0x32fcb4u: goto label_32fcb4;
        case 0x32fcb8u: goto label_32fcb8;
        case 0x32fcbcu: goto label_32fcbc;
        case 0x32fcc0u: goto label_32fcc0;
        case 0x32fcc4u: goto label_32fcc4;
        case 0x32fcc8u: goto label_32fcc8;
        case 0x32fcccu: goto label_32fccc;
        case 0x32fcd0u: goto label_32fcd0;
        case 0x32fcd4u: goto label_32fcd4;
        default: break;
    }

    ctx->pc = 0x32fc68u;

label_32fc68:
    // 0x32fc68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32fc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32fc6c:
    // 0x32fc6c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32fc70:
    // 0x32fc70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32fc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32fc74:
    // 0x32fc74: 0x90622fc0  lbu         $v0, 0x2FC0($v1)
    ctx->pc = 0x32fc74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12224)));
label_32fc78:
    // 0x32fc78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32fc78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32fc7c:
    // 0x32fc7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32fc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32fc80:
    // 0x32fc80: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_32fc84:
    if (ctx->pc == 0x32FC84u) {
        ctx->pc = 0x32FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FC80u;
        // 0x32fc84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FC88u;
        goto label_32fc88;
    }
    ctx->pc = 0x32FC80u;
    {
        const bool branch_taken_0x32fc80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FC80u;
        // 0x32fc84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32fc80) {
            ctx->pc = 0x32FCB8u;
            goto label_32fcb8;
        }
    }
    ctx->pc = 0x32FC88u;
label_32fc88:
    // 0x32fc88: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x32fc88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_32fc8c:
    // 0x32fc8c: 0x92222fc1  lbu         $v0, 0x2FC1($s1)
    ctx->pc = 0x32fc8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12225)));
label_32fc90:
    // 0x32fc90: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_32fc94:
    if (ctx->pc == 0x32FC94u) {
        ctx->pc = 0x32FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FC90u;
        // 0x32fc94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FC98u;
        goto label_32fc98;
    }
    ctx->pc = 0x32FC90u;
    {
        const bool branch_taken_0x32fc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32fc90) {
            ctx->pc = 0x32FC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FC90u;
            // 0x32fc94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FCBCu;
            goto label_32fcbc;
        }
    }
    ctx->pc = 0x32FC98u;
label_32fc98:
    // 0x32fc98: 0xc1f138a  jal         func_7C4E28
label_32fc9c:
    if (ctx->pc == 0x32FC9Cu) {
        ctx->pc = 0x32FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FC98u;
        // 0x32fc9c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FCA0u;
        goto label_32fca0;
    }
    ctx->pc = 0x32FC98u;
    SET_GPR_U32(ctx, 31, 0x32FCA0u);
    ctx->pc = 0x32FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FC98u;
    // 0x32fc9c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x32FC98u, 0x32FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FCA0u;
label_32fca0:
    // 0x32fca0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x32fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_32fca4:
    // 0x32fca4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x32fca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_32fca8:
    // 0x32fca8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x32fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_32fcac:
    // 0x32fcac: 0x60f809  jalr        $v1
label_32fcb0:
    if (ctx->pc == 0x32FCB0u) {
        ctx->pc = 0x32FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FCACu;
        // 0x32fcb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FCB4u;
        goto label_32fcb4;
    }
    ctx->pc = 0x32FCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32FCB4u);
        ctx->pc = 0x32FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FCACu;
        // 0x32fcb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FCACu, 0x32FCB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32FCB4u;
label_32fcb4:
    // 0x32fcb4: 0xa2202fc1  sb          $zero, 0x2FC1($s1)
    ctx->pc = 0x32fcb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12225), (uint8_t)GPR_U32(ctx, 0));
label_32fcb8:
    // 0x32fcb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32fcb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32fcbc:
    // 0x32fcbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32fcbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32fcc0:
    // 0x32fcc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32fcc4:
    // 0x32fcc4: 0x3e00008  jr          $ra
label_32fcc8:
    if (ctx->pc == 0x32FCC8u) {
        ctx->pc = 0x32FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FCC4u;
        // 0x32fcc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32FCCCu;
        goto label_32fccc;
    }
    ctx->pc = 0x32FCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FCC4u;
        // 0x32fcc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FCCCu;
label_32fccc:
    // 0x32fccc: 0x0  nop
    ctx->pc = 0x32fcccu;
    // NOP
label_32fcd0:
    // 0x32fcd0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x32fcd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_32fcd4:
    // 0x32fcd4: 0x0  nop
    ctx->pc = 0x32fcd4u;
    // NOP
}
