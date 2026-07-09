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

// Function: sub_006DC4D8
// Address: 0x6dc4d8 - 0x6dc5b8
void sub_006DC4D8_0x6dc4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC4D8_0x6dc4d8");
#endif

    switch (ctx->pc) {
        case 0x6dc54cu: goto label_6dc54c;
        case 0x6dc564u: goto label_6dc564;
        default: break;
    }

    ctx->pc = 0x6dc4d8u;

    // 0x6dc4d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dc4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dc4dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dc4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dc4e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6dc4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6dc4e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dc4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc4e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dc4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dc4ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6dc4ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc4f0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x6dc4f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x6dc4f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC4F4u;
    {
        const bool branch_taken_0x6dc4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC4F4u;
        // 0x6dc4f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc4f4) {
            ctx->pc = 0x6DC518u;
            goto label_6dc518;
        }
    }
    ctx->pc = 0x6DC4FCu;
    // 0x6dc4fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6dc4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dc500: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x6dc500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x6dc504: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x6dc504u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc508: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6dc508u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6dc50c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x6dc50cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x6dc510: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6dc510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6dc514: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6dc514u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_6dc518:
    // 0x6dc518: 0x26040003  addiu       $a0, $s0, 0x3
    ctx->pc = 0x6dc518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x6dc51c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6dc51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dc520: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x6dc520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc524: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6dc524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc528: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x6dc528u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x6dc52c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6dc52cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc530: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x6dc530u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x6dc534: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x6dc534u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6dc538: 0x24420031  addiu       $v0, $v0, 0x31
    ctx->pc = 0x6dc538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 49));
    // 0x6dc53c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC53Cu;
    {
        const bool branch_taken_0x6dc53c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC53Cu;
        // 0x6dc540: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc53c) {
            ctx->pc = 0x6DC55Cu;
            goto label_6dc55c;
        }
    }
    ctx->pc = 0x6DC544u;
    // 0x6dc544: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6DC544u;
    SET_GPR_U32(ctx, 31, 0x6DC54Cu);
    ctx->pc = 0x6DC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC544u;
    // 0x6dc548: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6DC544u, 0x6DC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC54Cu;
label_6dc54c:
    // 0x6dc54c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC54Cu;
    {
        const bool branch_taken_0x6dc54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC54Cu;
        // 0x6dc550: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc54c) {
            ctx->pc = 0x6DC56Cu;
            goto label_6dc56c;
        }
    }
    ctx->pc = 0x6DC554u;
    // 0x6dc554: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6DC554u;
    {
        const bool branch_taken_0x6dc554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC554u;
        // 0x6dc558: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc554) {
            ctx->pc = 0x6DC59Cu;
            goto label_6dc59c;
        }
    }
    ctx->pc = 0x6DC55Cu;
label_6dc55c:
    // 0x6dc55c: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6DC55Cu;
    SET_GPR_U32(ctx, 31, 0x6DC564u);
    ctx->pc = 0x6DC560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC55Cu;
    // 0x6dc560: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6DC55Cu, 0x6DC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC564u;
label_6dc564:
    // 0x6dc564: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DC564u;
    {
        const bool branch_taken_0x6dc564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC564u;
        // 0x6dc568: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc564) {
            ctx->pc = 0x6DC598u;
            goto label_6dc598;
        }
    }
    ctx->pc = 0x6DC56Cu;
label_6dc56c:
    // 0x6dc56c: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x6dc56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6dc570: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6dc570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc574: 0xa2430001  sb          $v1, 0x1($s2)
    ctx->pc = 0x6dc574u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6dc578: 0x202880b  movn        $s1, $s0, $v0
    ctx->pc = 0x6dc578u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x6dc57c: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x6dc57cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x6dc580: 0x111083  sra         $v0, $s1, 2
    ctx->pc = 0x6dc580u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 2));
    // 0x6dc584: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6dc584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6dc588: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x6dc588u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6dc58c: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x6dc58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x6dc590: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DC590u;
    {
        const bool branch_taken_0x6dc590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC590u;
        // 0x6dc594: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc590) {
            ctx->pc = 0x6DC59Cu;
            goto label_6dc59c;
        }
    }
    ctx->pc = 0x6DC598u;
label_6dc598:
    // 0x6dc598: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x6dc598u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_6dc59c:
    // 0x6dc59c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dc59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc5a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dc5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc5a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6dc5a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC5ACu;
        // 0x6dc5b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC5B4u;
    // 0x6dc5b4: 0x0  nop
    ctx->pc = 0x6dc5b4u;
    // NOP
}
