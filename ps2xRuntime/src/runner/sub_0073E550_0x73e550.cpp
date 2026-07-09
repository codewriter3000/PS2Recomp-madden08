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

// Function: sub_0073E550
// Address: 0x73e550 - 0x73e5d8
void sub_0073E550_0x73e550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073E550_0x73e550");
#endif

    switch (ctx->pc) {
        case 0x73e564u: goto label_73e564;
        case 0x73e574u: goto label_73e574;
        default: break;
    }

    ctx->pc = 0x73e550u;

    // 0x73e550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x73e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x73e554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x73e554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x73e558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73e558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73e55c: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x73E55Cu;
    SET_GPR_U32(ctx, 31, 0x73E564u);
    ctx->pc = 0x73E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E55Cu;
    // 0x73e560: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x73E55Cu, 0x73E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E564u;
label_73e564:
    // 0x73e564: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x73E564u;
    {
        const bool branch_taken_0x73e564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E564u;
        // 0x73e568: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e564) {
            ctx->pc = 0x73E5C4u;
            goto label_73e5c4;
        }
    }
    ctx->pc = 0x73E56Cu;
    // 0x73e56c: 0xc187908  jal         func_61E420
    ctx->pc = 0x73E56Cu;
    SET_GPR_U32(ctx, 31, 0x73E574u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x73E56Cu, 0x73E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E574u;
label_73e574:
    // 0x73e574: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x73E574u;
    {
        const bool branch_taken_0x73e574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E574u;
        // 0x73e578: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e574) {
            ctx->pc = 0x73E5C0u;
            goto label_73e5c0;
        }
    }
    ctx->pc = 0x73E57Cu;
    // 0x73e57c: 0x84430baa  lh          $v1, 0xBAA($v0)
    ctx->pc = 0x73e57cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2986)));
    // 0x73e580: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x73e580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x73e584: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73E584u;
    {
        const bool branch_taken_0x73e584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x73e584) {
            ctx->pc = 0x73E588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73E584u;
            // 0x73e588: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73E58Cu;
            goto label_73e58c;
        }
    }
    ctx->pc = 0x73E58Cu;
label_73e58c:
    // 0x73e58c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x73e58cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x73e590: 0x84420bac  lh          $v0, 0xBAC($v0)
    ctx->pc = 0x73e590u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2988)));
    // 0x73e594: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x73e594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x73e598: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x73e598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x73e59c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x73e59cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x73e5a0: 0x1812  mflo        $v1
    ctx->pc = 0x73e5a0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x73e5a4: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x73e5a4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x73e5a8: 0x28630059  slti        $v1, $v1, 0x59
    ctx->pc = 0x73e5a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x73e5ac: 0x38700001  xori        $s0, $v1, 0x1
    ctx->pc = 0x73e5acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x73e5b0: 0x36030002  ori         $v1, $s0, 0x2
    ctx->pc = 0x73e5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x73e5b4: 0x1012  mflo        $v0
    ctx->pc = 0x73e5b4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x73e5b8: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x73e5b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x73e5bc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x73e5bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_73e5c0:
    // 0x73e5c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x73e5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73e5c4:
    // 0x73e5c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73e5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73e5c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x73e5c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73e5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x73E5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E5CCu;
        // 0x73e5d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E5D4u;
    // 0x73e5d4: 0x0  nop
    ctx->pc = 0x73e5d4u;
    // NOP
}
