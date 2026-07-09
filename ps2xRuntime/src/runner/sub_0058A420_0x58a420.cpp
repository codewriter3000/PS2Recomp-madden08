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

// Function: sub_0058A420
// Address: 0x58a420 - 0x58a4c8
void sub_0058A420_0x58a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A420_0x58a420");
#endif

    switch (ctx->pc) {
        case 0x58a450u: goto label_58a450;
        case 0x58a46cu: goto label_58a46c;
        case 0x58a474u: goto label_58a474;
        case 0x58a48cu: goto label_58a48c;
        case 0x58a494u: goto label_58a494;
        case 0x58a4a4u: goto label_58a4a4;
        default: break;
    }

    ctx->pc = 0x58a420u;

    // 0x58a420: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58a420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58a424: 0x8f8295c4  lw          $v0, -0x6A3C($gp)
    ctx->pc = 0x58a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
    // 0x58a428: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58a428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58a42c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58a42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58a430: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58a430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a434: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58a434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58a438: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x58A438u;
    {
        const bool branch_taken_0x58a438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A438u;
        // 0x58a43c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a438) {
            ctx->pc = 0x58A49Cu;
            goto label_58a49c;
        }
    }
    ctx->pc = 0x58A440u;
    // 0x58a440: 0x978295c8  lhu         $v0, -0x6A38($gp)
    ctx->pc = 0x58a440u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940104)));
    // 0x58a444: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58A444u;
    {
        const bool branch_taken_0x58a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A444u;
        // 0x58a448: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a444) {
            ctx->pc = 0x58A484u;
            goto label_58a484;
        }
    }
    ctx->pc = 0x58A44Cu;
    // 0x58a44c: 0x8f8395c4  lw          $v1, -0x6A3C($gp)
    ctx->pc = 0x58a44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
label_58a450:
    // 0x58a450: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x58a450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x58a454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58a454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a458: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x58a458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58a45c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58a460: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x58a460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58a464: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58A464u;
    SET_GPR_U32(ctx, 31, 0x58A46Cu);
    ctx->pc = 0x58A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A464u;
    // 0x58a468: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58A464u, 0x58A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A46Cu;
label_58a46c:
    // 0x58a46c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58A46Cu;
    SET_GPR_U32(ctx, 31, 0x58A474u);
    ctx->pc = 0x58A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A46Cu;
    // 0x58a470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58A46Cu, 0x58A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A474u;
label_58a474:
    // 0x58a474: 0x978295c8  lhu         $v0, -0x6A38($gp)
    ctx->pc = 0x58a474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940104)));
    // 0x58a478: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x58a478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58a47c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x58A47Cu;
    {
        const bool branch_taken_0x58a47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A47Cu;
        // 0x58a480: 0x8f8395c4  lw          $v1, -0x6A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a47c) {
            ctx->pc = 0x58A450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a450;
        }
    }
    ctx->pc = 0x58A484u;
label_58a484:
    // 0x58a484: 0xc1fd496  jal         func_7F5258
    ctx->pc = 0x58A484u;
    SET_GPR_U32(ctx, 31, 0x58A48Cu);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x58A484u, 0x58A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A48Cu;
label_58a48c:
    // 0x58a48c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x58A48Cu;
    SET_GPR_U32(ctx, 31, 0x58A494u);
    ctx->pc = 0x58A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A48Cu;
    // 0x58a490: 0x8f8495c4  lw          $a0, -0x6A3C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x58A48Cu, 0x58A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A494u;
label_58a494:
    // 0x58a494: 0xaf8095c4  sw          $zero, -0x6A3C($gp)
    ctx->pc = 0x58a494u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940100), GPR_U32(ctx, 0));
    // 0x58a498: 0xa78095c8  sh          $zero, -0x6A38($gp)
    ctx->pc = 0x58a498u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940104), (uint16_t)GPR_U32(ctx, 0));
label_58a49c:
    // 0x58a49c: 0xc162a08  jal         func_58A820
    ctx->pc = 0x58A49Cu;
    SET_GPR_U32(ctx, 31, 0x58A4A4u);
    ctx->pc = 0x58A4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A49Cu;
    // 0x58a4a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A820u, 0x58A49Cu, 0x58A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A4A4u;
label_58a4a4:
    // 0x58a4a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58a4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58a4a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58a4a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a4ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58a4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a4b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58a4b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x58A4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A4B8u;
        // 0x58a4bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A4C0u;
    // 0x58a4c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x58a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58a4c4: 0x0  nop
    ctx->pc = 0x58a4c4u;
    // NOP
}
