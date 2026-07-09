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

// Function: sub_001A83C0
// Address: 0x1a83c0 - 0x1a8460
void sub_001A83C0_0x1a83c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A83C0_0x1a83c0");
#endif

    switch (ctx->pc) {
        case 0x1a83e8u: goto label_1a83e8;
        case 0x1a8424u: goto label_1a8424;
        default: break;
    }

    ctx->pc = 0x1a83c0u;

    // 0x1a83c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a83c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a83c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a83c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a83c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a83c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a83cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a83ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a83d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a83d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a83d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a83d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a83dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a83dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83e0: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x1A83E0u;
    SET_GPR_U32(ctx, 31, 0x1A83E8u);
    ctx->pc = 0x1A83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A83E0u;
    // 0x1a83e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x1A83E0u, 0x1A83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A83E8u;
label_1a83e8:
    // 0x1a83e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a83e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a83ec: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A83ECu;
    {
        const bool branch_taken_0x1a83ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A83F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A83ECu;
        // 0x1a83f0: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a83ec) {
            ctx->pc = 0x1A843Cu;
            goto label_1a843c;
        }
    }
    ctx->pc = 0x1A83F4u;
    // 0x1a83f4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1a83f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a83f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a83f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a83fc: 0x5444000a  bnel        $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A83FCu;
    {
        const bool branch_taken_0x1a83fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a83fc) {
            ctx->pc = 0x1A8400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A83FCu;
            // 0x1a8400: 0xa3a40001  sb          $a0, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8428u;
            goto label_1a8428;
        }
    }
    ctx->pc = 0x1A8404u;
    // 0x1a8404: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8408: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a8408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a840c: 0x24a5b688  addiu       $a1, $a1, -0x4978
    ctx->pc = 0x1a840cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948488));
    // 0x1a8410: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1a8410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8418: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x1a8418u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x1a841c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A841Cu;
    SET_GPR_U32(ctx, 31, 0x1A8424u);
    ctx->pc = 0x1A8420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A841Cu;
    // 0x1a8420: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A841Cu, 0x1A8424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8424u;
label_1a8424:
    // 0x1a8424: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a8424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8428:
    // 0x1a8428: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8428u;
    {
        const bool branch_taken_0x1a8428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8428) {
            ctx->pc = 0x1A842Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8428u;
            // 0x1a842c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8440u;
            goto label_1a8440;
        }
    }
    ctx->pc = 0x1A8430u;
    // 0x1a8430: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1a8430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1a8434: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8434u;
    {
        const bool branch_taken_0x1a8434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8434u;
        // 0x1a8438: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8434) {
            ctx->pc = 0x1A8440u;
            goto label_1a8440;
        }
    }
    ctx->pc = 0x1A843Cu;
label_1a843c:
    // 0x1a843c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x1a843cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_1a8440:
    // 0x1a8440: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a8440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8444: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a8444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8448: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a8448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a844c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a844cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8450: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a8450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8454: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8454u;
        // 0x1a8458: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A845Cu;
    // 0x1a845c: 0x0  nop
    ctx->pc = 0x1a845cu;
    // NOP
}
