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

// Function: sub_002571A0
// Address: 0x2571a0 - 0x257260
void sub_002571A0_0x2571a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002571A0_0x2571a0");
#endif

    switch (ctx->pc) {
        case 0x2571d8u: goto label_2571d8;
        case 0x257200u: goto label_257200;
        case 0x25721cu: goto label_25721c;
        case 0x25722cu: goto label_25722c;
        case 0x257244u: goto label_257244;
        default: break;
    }

    ctx->pc = 0x2571a0u;

    // 0x2571a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2571a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2571a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2571a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2571a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2571a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2571ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2571acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2571b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2571b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2571b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2571b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2571b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2571b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2571bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2571bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2571c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2571c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2571c4: 0x24a55038  addiu       $a1, $a1, 0x5038
    ctx->pc = 0x2571c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20536));
    // 0x2571c8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2571c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2571cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2571ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2571d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2571D0u;
    SET_GPR_U32(ctx, 31, 0x2571D8u);
    ctx->pc = 0x2571D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2571D0u;
    // 0x2571d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2571D0u, 0x2571D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2571D8u;
label_2571d8:
    // 0x2571d8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2571D8u;
    {
        const bool branch_taken_0x2571d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2571DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571D8u;
        // 0x2571dc: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571d8) {
            ctx->pc = 0x257220u;
            goto label_257220;
        }
    }
    ctx->pc = 0x2571E0u;
    // 0x2571e0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2571e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2571e4: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2571e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2571e8: 0x24a550b8  addiu       $a1, $a1, 0x50B8
    ctx->pc = 0x2571e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20664));
    // 0x2571ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2571ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2571f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2571f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2571f4: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x2571f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2571f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2571F8u;
    SET_GPR_U32(ctx, 31, 0x257200u);
    ctx->pc = 0x2571FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2571F8u;
    // 0x2571fc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2571F8u, 0x257200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257200u;
label_257200:
    // 0x257200: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x257200u;
    {
        const bool branch_taken_0x257200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257200u;
        // 0x257204: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x257200) {
            ctx->pc = 0x257220u;
            goto label_257220;
        }
    }
    ctx->pc = 0x257208u;
    // 0x257208: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25720c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25720cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257210: 0x24a55108  addiu       $a1, $a1, 0x5108
    ctx->pc = 0x257210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20744));
    // 0x257214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257214u;
    SET_GPR_U32(ctx, 31, 0x25721Cu);
    ctx->pc = 0x257218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257214u;
    // 0x257218: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257214u, 0x25721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25721Cu;
label_25721c:
    // 0x25721c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x25721cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_257220:
    // 0x257220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257224: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x257224u;
    SET_GPR_U32(ctx, 31, 0x25722Cu);
    ctx->pc = 0x257228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257224u;
    // 0x257228: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x257224u, 0x25722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25722Cu;
label_25722c:
    // 0x25722c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x25722cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257234: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x257234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257238: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x257238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25723c: 0xc064832  jal         func_1920C8
    ctx->pc = 0x25723Cu;
    SET_GPR_U32(ctx, 31, 0x257244u);
    ctx->pc = 0x257240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25723Cu;
    // 0x257240: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1920C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1920C8u, 0x25723Cu, 0x257244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257244u;
label_257244:
    // 0x257244: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x257244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257248: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x257248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25724c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25724cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257250: 0xa380e74e  sb          $zero, -0x18B2($gp)
    ctx->pc = 0x257250u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960974), (uint8_t)GPR_U32(ctx, 0));
    // 0x257254: 0x3e00008  jr          $ra
    ctx->pc = 0x257254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257254u;
        // 0x257258: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25725Cu;
    // 0x25725c: 0x0  nop
    ctx->pc = 0x25725cu;
    // NOP
}
