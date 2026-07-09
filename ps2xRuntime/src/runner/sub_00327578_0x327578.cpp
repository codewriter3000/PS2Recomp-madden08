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

// Function: sub_00327578
// Address: 0x327578 - 0x3275f0
void sub_00327578_0x327578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327578_0x327578");
#endif

    switch (ctx->pc) {
        case 0x327578u: goto label_327578;
        case 0x32757cu: goto label_32757c;
        case 0x327580u: goto label_327580;
        case 0x327584u: goto label_327584;
        case 0x327588u: goto label_327588;
        case 0x32758cu: goto label_32758c;
        case 0x327590u: goto label_327590;
        case 0x327594u: goto label_327594;
        case 0x327598u: goto label_327598;
        case 0x32759cu: goto label_32759c;
        case 0x3275a0u: goto label_3275a0;
        case 0x3275a4u: goto label_3275a4;
        case 0x3275a8u: goto label_3275a8;
        case 0x3275acu: goto label_3275ac;
        case 0x3275b0u: goto label_3275b0;
        case 0x3275b4u: goto label_3275b4;
        case 0x3275b8u: goto label_3275b8;
        case 0x3275bcu: goto label_3275bc;
        case 0x3275c0u: goto label_3275c0;
        case 0x3275c4u: goto label_3275c4;
        case 0x3275c8u: goto label_3275c8;
        case 0x3275ccu: goto label_3275cc;
        case 0x3275d0u: goto label_3275d0;
        case 0x3275d4u: goto label_3275d4;
        case 0x3275d8u: goto label_3275d8;
        case 0x3275dcu: goto label_3275dc;
        case 0x3275e0u: goto label_3275e0;
        case 0x3275e4u: goto label_3275e4;
        case 0x3275e8u: goto label_3275e8;
        case 0x3275ecu: goto label_3275ec;
        default: break;
    }

    ctx->pc = 0x327578u;

label_327578:
    // 0x327578: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32757c:
    // 0x32757c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32757cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327580:
    // 0x327580: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327584:
    // 0x327584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327588:
    // 0x327588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32758c:
    // 0x32758c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x32758cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327590:
    // 0x327590: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x327590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_327594:
    // 0x327594: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x327594u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_327598:
    // 0x327598: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x327598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_32759c:
    // 0x32759c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x32759cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3275a0:
    // 0x3275a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3275a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3275a4:
    // 0x3275a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3275a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3275a8:
    // 0x3275a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3275a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3275ac:
    // 0x3275ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3275acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3275b0:
    // 0x3275b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3275b4:
    if (ctx->pc == 0x3275B4u) {
        ctx->pc = 0x3275B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3275B0u;
        // 0x3275b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3275B8u;
        goto label_3275b8;
    }
    ctx->pc = 0x3275B0u;
    {
        const bool branch_taken_0x3275b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3275B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3275B0u;
        // 0x3275b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3275b0) {
            ctx->pc = 0x3275CCu;
            goto label_3275cc;
        }
    }
    ctx->pc = 0x3275B8u;
label_3275b8:
    // 0x3275b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3275b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3275bc:
    // 0x3275bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3275bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3275c0:
    // 0x3275c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3275c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3275c4:
    // 0x3275c4: 0xa0f809  jalr        $a1
label_3275c8:
    if (ctx->pc == 0x3275C8u) {
        ctx->pc = 0x3275CCu;
        goto label_3275cc;
    }
    ctx->pc = 0x3275C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3275CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3275C4u, 0x3275CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3275CCu;
label_3275cc:
    // 0x3275cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3275ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3275d0:
    // 0x3275d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3275d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3275d4:
    // 0x3275d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3275d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3275d8:
    // 0x3275d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3275d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3275dc:
    // 0x3275dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3275dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3275e0:
    // 0x3275e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3275e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3275e4:
    // 0x3275e4: 0x3e00008  jr          $ra
label_3275e8:
    if (ctx->pc == 0x3275E8u) {
        ctx->pc = 0x3275E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3275E4u;
        // 0x3275e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3275ECu;
        goto label_3275ec;
    }
    ctx->pc = 0x3275E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3275E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3275E4u;
        // 0x3275e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3275E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3275ECu;
label_3275ec:
    // 0x3275ec: 0x0  nop
    ctx->pc = 0x3275ecu;
    // NOP
}
