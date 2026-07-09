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

// Function: sub_001FD728
// Address: 0x1fd728 - 0x1fd790
void sub_001FD728_0x1fd728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD728_0x1fd728");
#endif

    switch (ctx->pc) {
        case 0x1fd760u: goto label_1fd760;
        default: break;
    }

    ctx->pc = 0x1fd728u;

    // 0x1fd728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fd72c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fd72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd730: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fd730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fd734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd738: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1fd738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd73c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD73Cu;
    {
        const bool branch_taken_0x1fd73c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD73Cu;
        // 0x1fd740: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd73c) {
            ctx->pc = 0x1FD748u;
            goto label_1fd748;
        }
    }
    ctx->pc = 0x1FD744u;
    // 0x1fd744: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1fd744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1fd748:
    // 0x1fd748: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd74c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1fd74cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd750: 0x24a53c60  addiu       $a1, $a1, 0x3C60
    ctx->pc = 0x1fd750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15456));
    // 0x1fd754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD758u;
    SET_GPR_U32(ctx, 31, 0x1FD760u);
    ctx->pc = 0x1FD75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD758u;
    // 0x1fd75c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD758u, 0x1FD760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD760u;
label_1fd760:
    // 0x1fd760: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fd760u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd764: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD764u;
    {
        const bool branch_taken_0x1fd764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd764) {
            ctx->pc = 0x1FD768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD764u;
            // 0x1fd768: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD77Cu;
            goto label_1fd77c;
        }
    }
    ctx->pc = 0x1FD76Cu;
    // 0x1fd76c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD76Cu;
    {
        const bool branch_taken_0x1fd76c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD76Cu;
        // 0x1fd770: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd76c) {
            ctx->pc = 0x1FD778u;
            goto label_1fd778;
        }
    }
    ctx->pc = 0x1FD774u;
    // 0x1fd774: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1fd774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1fd778:
    // 0x1fd778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fd778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fd77c:
    // 0x1fd77c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fd77cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd780: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd784: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD784u;
        // 0x1fd788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD78Cu;
    // 0x1fd78c: 0x0  nop
    ctx->pc = 0x1fd78cu;
    // NOP
}
