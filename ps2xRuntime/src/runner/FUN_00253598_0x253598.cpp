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

// Function: FUN_00253598
// Address: 0x253598 - 0x253628
void FUN_00253598_0x253598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253598_0x253598");
#endif

    switch (ctx->pc) {
        case 0x2535fcu: goto label_2535fc;
        case 0x253614u: goto label_253614;
        default: break;
    }

    ctx->pc = 0x253598u;

    // 0x253598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x253598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25359c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25359cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2535a0: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x2535a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2535a4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2535A4u;
    {
        const bool branch_taken_0x2535a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535A4u;
        // 0x2535a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535a4) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x2535ACu;
    // 0x2535ac: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2535acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2535b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2535b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2535b4: 0x24423b80  addiu       $v0, $v0, 0x3B80
    ctx->pc = 0x2535b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15232));
    // 0x2535b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2535b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2535bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2535bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2535c0: 0x800008  jr          $a0
    ctx->pc = 0x2535C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2535C8u: goto label_2535c8;
            case 0x2535D0u: goto label_2535d0;
            case 0x2535D8u: goto label_2535d8;
            case 0x2535E4u: goto label_2535e4;
            case 0x2535ECu: goto label_2535ec;
            case 0x2535F4u: goto label_2535f4;
            case 0x253604u: goto label_253604;
            case 0x25360Cu: goto label_25360c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2535C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2535C8u;
label_2535c8:
    // 0x2535c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2535C8u;
    {
        const bool branch_taken_0x2535c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535C8u;
        // 0x2535cc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535c8) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x2535D0u;
label_2535d0:
    // 0x2535d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2535D0u;
    {
        const bool branch_taken_0x2535d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535D0u;
        // 0x2535d4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535d0) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x2535D8u;
label_2535d8:
    // 0x2535d8: 0x8f82e6a8  lw          $v0, -0x1958($gp)
    ctx->pc = 0x2535d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x2535dc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2535DCu;
    {
        const bool branch_taken_0x2535dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535DCu;
        // 0x2535e0: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535dc) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x2535E4u;
label_2535e4:
    // 0x2535e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2535E4u;
    {
        const bool branch_taken_0x2535e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535E4u;
        // 0x2535e8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535e4) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x2535ECu;
label_2535ec:
    // 0x2535ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2535ECu;
    {
        const bool branch_taken_0x2535ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535ECu;
        // 0x2535f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535ec) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x2535F4u;
label_2535f4:
    // 0x2535f4: 0xc094bf0  jal         func_252FC0
    ctx->pc = 0x2535F4u;
    SET_GPR_U32(ctx, 31, 0x2535FCu);
    ctx->pc = 0x252FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252FC0u, 0x2535F4u, 0x2535FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2535FCu;
label_2535fc:
    // 0x2535fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2535FCu;
    {
        const bool branch_taken_0x2535fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535FCu;
        // 0x253600: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535fc) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x253604u;
label_253604:
    // 0x253604: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x253604u;
    {
        const bool branch_taken_0x253604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253604u;
        // 0x253608: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253604) {
            ctx->pc = 0x253618u;
            goto label_253618;
        }
    }
    ctx->pc = 0x25360Cu;
label_25360c:
    // 0x25360c: 0xc094e86  jal         func_253A18
    ctx->pc = 0x25360Cu;
    SET_GPR_U32(ctx, 31, 0x253614u);
    ctx->pc = 0x253A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253A18u, 0x25360Cu, 0x253614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253614u;
label_253614:
    // 0x253614: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x253614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_253618:
    // 0x253618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25361c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x25361cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253620: 0x3e00008  jr          $ra
    ctx->pc = 0x253620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253620u;
        // 0x253624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253628u;
}
