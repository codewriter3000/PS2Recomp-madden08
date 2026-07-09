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

// Function: sub_006CE528
// Address: 0x6ce528 - 0x6ce600
void sub_006CE528_0x6ce528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CE528_0x6ce528");
#endif

    switch (ctx->pc) {
        case 0x6ce560u: goto label_6ce560;
        case 0x6ce574u: goto label_6ce574;
        case 0x6ce58cu: goto label_6ce58c;
        case 0x6ce5a8u: goto label_6ce5a8;
        case 0x6ce5b8u: goto label_6ce5b8;
        case 0x6ce5d4u: goto label_6ce5d4;
        default: break;
    }

    ctx->pc = 0x6ce528u;

    // 0x6ce528: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6ce528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6ce52c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ce52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ce530: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ce530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ce534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ce534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce538: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6ce538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6ce53c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ce53cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce540: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6ce540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6ce544: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ce544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce548: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ce548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ce54c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ce54cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce550: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6ce550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6ce554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ce554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ce558: 0xc1c6432  jal         func_7190C8
    ctx->pc = 0x6CE558u;
    SET_GPR_U32(ctx, 31, 0x6CE560u);
    ctx->pc = 0x6CE55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE558u;
    // 0x6ce55c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7190C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7190C8u, 0x6CE558u, 0x6CE560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE560u;
label_6ce560:
    // 0x6ce560: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6ce560u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce564: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ce564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce568: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x6ce568u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce56c: 0xc1c62fc  jal         func_718BF0
    ctx->pc = 0x6CE56Cu;
    SET_GPR_U32(ctx, 31, 0x6CE574u);
    ctx->pc = 0x6CE570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE56Cu;
    // 0x6ce570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718BF0u, 0x6CE56Cu, 0x6CE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE574u;
label_6ce574:
    // 0x6ce574: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6ce574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ce578: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6CE578u;
    {
        const bool branch_taken_0x6ce578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE578u;
        // 0x6ce57c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce578) {
            ctx->pc = 0x6CE5C0u;
            goto label_6ce5c0;
        }
    }
    ctx->pc = 0x6CE580u;
    // 0x6ce580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ce580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce584: 0xc1c644a  jal         func_719128
    ctx->pc = 0x6CE584u;
    SET_GPR_U32(ctx, 31, 0x6CE58Cu);
    ctx->pc = 0x6CE588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE584u;
    // 0x6ce588: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719128u, 0x6CE584u, 0x6CE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE58Cu;
label_6ce58c:
    // 0x6ce58c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ce58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce590: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x6ce590u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce594: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ce594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce598: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ce598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce59c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6ce59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce5a0: 0xc1c6310  jal         func_718C40
    ctx->pc = 0x6CE5A0u;
    SET_GPR_U32(ctx, 31, 0x6CE5A8u);
    ctx->pc = 0x6CE5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE5A0u;
    // 0x6ce5a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718C40u, 0x6CE5A0u, 0x6CE5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE5A8u;
label_6ce5a8:
    // 0x6ce5a8: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x6ce5a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce5ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ce5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce5b0: 0xc1c638e  jal         func_718E38
    ctx->pc = 0x6CE5B0u;
    SET_GPR_U32(ctx, 31, 0x6CE5B8u);
    ctx->pc = 0x6CE5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE5B0u;
    // 0x6ce5b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718E38u, 0x6CE5B0u, 0x6CE5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE5B8u;
label_6ce5b8:
    // 0x6ce5b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CE5B8u;
    {
        const bool branch_taken_0x6ce5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE5B8u;
        // 0x6ce5bc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce5b8) {
            ctx->pc = 0x6CE5D4u;
            goto label_6ce5d4;
        }
    }
    ctx->pc = 0x6CE5C0u;
label_6ce5c0:
    // 0x6ce5c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ce5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ce5c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ce5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce5c8: 0x24a59628  addiu       $a1, $a1, -0x69D8
    ctx->pc = 0x6ce5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940200));
    // 0x6ce5cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CE5CCu;
    SET_GPR_U32(ctx, 31, 0x6CE5D4u);
    ctx->pc = 0x6CE5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE5CCu;
    // 0x6ce5d0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CE5CCu, 0x6CE5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE5D4u;
label_6ce5d4:
    // 0x6ce5d4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x6ce5d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce5d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6ce5d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ce5dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6ce5dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ce5e0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6ce5e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ce5e4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6ce5e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ce5e8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6ce5e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ce5ec: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6ce5ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ce5f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ce5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE5F4u;
        // 0x6ce5f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE5FCu;
    // 0x6ce5fc: 0x0  nop
    ctx->pc = 0x6ce5fcu;
    // NOP
}
