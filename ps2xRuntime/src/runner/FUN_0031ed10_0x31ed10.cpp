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

// Function: FUN_0031ed10
// Address: 0x31ed10 - 0x31edb0
void FUN_0031ed10_0x31ed10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ed10_0x31ed10");
#endif

    switch (ctx->pc) {
        case 0x31ed10u: goto label_31ed10;
        case 0x31ed14u: goto label_31ed14;
        case 0x31ed18u: goto label_31ed18;
        case 0x31ed1cu: goto label_31ed1c;
        case 0x31ed20u: goto label_31ed20;
        case 0x31ed24u: goto label_31ed24;
        case 0x31ed28u: goto label_31ed28;
        case 0x31ed2cu: goto label_31ed2c;
        case 0x31ed30u: goto label_31ed30;
        case 0x31ed34u: goto label_31ed34;
        case 0x31ed38u: goto label_31ed38;
        case 0x31ed3cu: goto label_31ed3c;
        case 0x31ed40u: goto label_31ed40;
        case 0x31ed44u: goto label_31ed44;
        case 0x31ed48u: goto label_31ed48;
        case 0x31ed4cu: goto label_31ed4c;
        case 0x31ed50u: goto label_31ed50;
        case 0x31ed54u: goto label_31ed54;
        case 0x31ed58u: goto label_31ed58;
        case 0x31ed5cu: goto label_31ed5c;
        case 0x31ed60u: goto label_31ed60;
        case 0x31ed64u: goto label_31ed64;
        case 0x31ed68u: goto label_31ed68;
        case 0x31ed6cu: goto label_31ed6c;
        case 0x31ed70u: goto label_31ed70;
        case 0x31ed74u: goto label_31ed74;
        case 0x31ed78u: goto label_31ed78;
        case 0x31ed7cu: goto label_31ed7c;
        case 0x31ed80u: goto label_31ed80;
        case 0x31ed84u: goto label_31ed84;
        case 0x31ed88u: goto label_31ed88;
        case 0x31ed8cu: goto label_31ed8c;
        case 0x31ed90u: goto label_31ed90;
        case 0x31ed94u: goto label_31ed94;
        case 0x31ed98u: goto label_31ed98;
        case 0x31ed9cu: goto label_31ed9c;
        case 0x31eda0u: goto label_31eda0;
        case 0x31eda4u: goto label_31eda4;
        case 0x31eda8u: goto label_31eda8;
        case 0x31edacu: goto label_31edac;
        default: break;
    }

    ctx->pc = 0x31ed10u;

label_31ed10:
    // 0x31ed10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31ed14:
    // 0x31ed14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31ed14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31ed18:
    // 0x31ed18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31ed18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31ed1c:
    // 0x31ed1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31ed1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ed20:
    // 0x31ed20: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_31ed24:
    if (ctx->pc == 0x31ED24u) {
        ctx->pc = 0x31ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED20u;
        // 0x31ed24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ED28u;
        goto label_31ed28;
    }
    ctx->pc = 0x31ED20u;
    {
        const bool branch_taken_0x31ed20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED20u;
        // 0x31ed24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ed20) {
            ctx->pc = 0x31ED80u;
            goto label_31ed80;
        }
    }
    ctx->pc = 0x31ED28u;
label_31ed28:
    // 0x31ed28: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ed2c:
    // 0x31ed2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x31ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31ed30:
    // 0x31ed30: 0x8c642cd4  lw          $a0, 0x2CD4($v1)
    ctx->pc = 0x31ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11476)));
label_31ed34:
    // 0x31ed34: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x31ed34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_31ed38:
    // 0x31ed38: 0x24b0000c  addiu       $s0, $a1, 0xC
    ctx->pc = 0x31ed38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_31ed3c:
    // 0x31ed3c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x31ed3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_31ed40:
    // 0x31ed40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31ed40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31ed44:
    // 0x31ed44: 0x40f809  jalr        $v0
label_31ed48:
    if (ctx->pc == 0x31ED48u) {
        ctx->pc = 0x31ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED44u;
        // 0x31ed48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ED4Cu;
        goto label_31ed4c;
    }
    ctx->pc = 0x31ED44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31ED4Cu);
        ctx->pc = 0x31ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED44u;
        // 0x31ed48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ED44u, 0x31ED4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31ED4Cu;
label_31ed4c:
    // 0x31ed4c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x31ed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_31ed50:
    // 0x31ed50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31ed50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31ed54:
    // 0x31ed54: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x31ed54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_31ed58:
    // 0x31ed58: 0x2610fff7  addiu       $s0, $s0, -0x9
    ctx->pc = 0x31ed58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_31ed5c:
    // 0x31ed5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ed60:
    // 0x31ed60: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x31ed60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
label_31ed64:
    // 0x31ed64: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x31ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ed68:
    // 0x31ed68: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x31ed68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
label_31ed6c:
    // 0x31ed6c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ed70:
    // 0x31ed70: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x31ed70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
label_31ed74:
    // 0x31ed74: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x31ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31ed78:
    // 0x31ed78: 0x10000007  b           . + 4 + (0x7 << 2)
label_31ed7c:
    if (ctx->pc == 0x31ED7Cu) {
        ctx->pc = 0x31ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED78u;
        // 0x31ed7c: 0xa0600008  sb          $zero, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ED80u;
        goto label_31ed80;
    }
    ctx->pc = 0x31ED78u;
    {
        const bool branch_taken_0x31ed78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED78u;
        // 0x31ed7c: 0xa0600008  sb          $zero, 0x8($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ed78) {
            ctx->pc = 0x31ED98u;
            goto label_31ed98;
        }
    }
    ctx->pc = 0x31ED80u;
label_31ed80:
    // 0x31ed80: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31ed80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31ed84:
    // 0x31ed84: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31ed84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_31ed88:
    // 0x31ed88: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x31ed88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_31ed8c:
    // 0x31ed8c: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31ed8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_31ed90:
    // 0x31ed90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31ed90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31ed94:
    // 0x31ed94: 0xa4822cc8  sh          $v0, 0x2CC8($a0)
    ctx->pc = 0x31ed94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
label_31ed98:
    // 0x31ed98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31ed98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31ed9c:
    // 0x31ed9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31ed9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31eda0:
    // 0x31eda0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31eda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31eda4:
    // 0x31eda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31eda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31eda8:
    // 0x31eda8: 0x3e00008  jr          $ra
label_31edac:
    if (ctx->pc == 0x31EDACu) {
        ctx->pc = 0x31EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EDA8u;
        // 0x31edac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EDB0u;
        goto label_fallthrough_0x31eda8;
    }
    ctx->pc = 0x31EDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EDA8u;
        // 0x31edac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31eda8:
    ctx->pc = 0x31EDB0u;
}
