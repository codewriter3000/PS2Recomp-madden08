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

// Function: sub_00327508
// Address: 0x327508 - 0x327578
void sub_00327508_0x327508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327508_0x327508");
#endif

    switch (ctx->pc) {
        case 0x327508u: goto label_327508;
        case 0x32750cu: goto label_32750c;
        case 0x327510u: goto label_327510;
        case 0x327514u: goto label_327514;
        case 0x327518u: goto label_327518;
        case 0x32751cu: goto label_32751c;
        case 0x327520u: goto label_327520;
        case 0x327524u: goto label_327524;
        case 0x327528u: goto label_327528;
        case 0x32752cu: goto label_32752c;
        case 0x327530u: goto label_327530;
        case 0x327534u: goto label_327534;
        case 0x327538u: goto label_327538;
        case 0x32753cu: goto label_32753c;
        case 0x327540u: goto label_327540;
        case 0x327544u: goto label_327544;
        case 0x327548u: goto label_327548;
        case 0x32754cu: goto label_32754c;
        case 0x327550u: goto label_327550;
        case 0x327554u: goto label_327554;
        case 0x327558u: goto label_327558;
        case 0x32755cu: goto label_32755c;
        case 0x327560u: goto label_327560;
        case 0x327564u: goto label_327564;
        case 0x327568u: goto label_327568;
        case 0x32756cu: goto label_32756c;
        case 0x327570u: goto label_327570;
        case 0x327574u: goto label_327574;
        default: break;
    }

    ctx->pc = 0x327508u;

label_327508:
    // 0x327508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_32750c:
    // 0x32750c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327510:
    // 0x327510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327514:
    // 0x327514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327518:
    // 0x327518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32751c:
    // 0x32751c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x32751cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327520:
    // 0x327520: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x327520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_327524:
    // 0x327524: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x327524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_327528:
    // 0x327528: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x327528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_32752c:
    // 0x32752c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x32752cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_327530:
    // 0x327530: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_327534:
    if (ctx->pc == 0x327534u) {
        ctx->pc = 0x327534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327530u;
        // 0x327534: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327538u;
        goto label_327538;
    }
    ctx->pc = 0x327530u;
    {
        const bool branch_taken_0x327530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x327534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327530u;
        // 0x327534: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327530) {
            ctx->pc = 0x32754Cu;
            goto label_32754c;
        }
    }
    ctx->pc = 0x327538u;
label_327538:
    // 0x327538: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32753c:
    // 0x32753c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x32753cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_327540:
    // 0x327540: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x327540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_327544:
    // 0x327544: 0xa0f809  jalr        $a1
label_327548:
    if (ctx->pc == 0x327548u) {
        ctx->pc = 0x32754Cu;
        goto label_32754c;
    }
    ctx->pc = 0x327544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x32754Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327544u, 0x32754Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32754Cu;
label_32754c:
    // 0x32754c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x32754cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327550:
    // 0x327550: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_327554:
    if (ctx->pc == 0x327554u) {
        ctx->pc = 0x327554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327550u;
        // 0x327554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327558u;
        goto label_327558;
    }
    ctx->pc = 0x327550u;
    {
        const bool branch_taken_0x327550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327550) {
            ctx->pc = 0x327554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327550u;
            // 0x327554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327564u;
            goto label_327564;
        }
    }
    ctx->pc = 0x327558u;
label_327558:
    // 0x327558: 0xc1f203e  jal         func_7C80F8
label_32755c:
    if (ctx->pc == 0x32755Cu) {
        ctx->pc = 0x32755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327558u;
        // 0x32755c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327560u;
        goto label_327560;
    }
    ctx->pc = 0x327558u;
    SET_GPR_U32(ctx, 31, 0x327560u);
    ctx->pc = 0x32755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327558u;
    // 0x32755c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x327558u, 0x327560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327560u;
label_327560:
    // 0x327560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327564:
    // 0x327564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327568:
    // 0x327568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32756c:
    // 0x32756c: 0x3e00008  jr          $ra
label_327570:
    if (ctx->pc == 0x327570u) {
        ctx->pc = 0x327570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32756Cu;
        // 0x327570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327574u;
        goto label_327574;
    }
    ctx->pc = 0x32756Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32756Cu;
        // 0x327570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32756Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327574u;
label_327574:
    // 0x327574: 0x0  nop
    ctx->pc = 0x327574u;
    // NOP
}
