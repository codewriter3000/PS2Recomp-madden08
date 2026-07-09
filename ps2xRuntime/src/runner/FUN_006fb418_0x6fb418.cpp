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

// Function: FUN_006fb418
// Address: 0x6fb418 - 0x6fb514
void FUN_006fb418_0x6fb418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb418_0x6fb418");
#endif

    switch (ctx->pc) {
        case 0x6fb430u: goto label_6fb430;
        case 0x6fb444u: goto label_6fb444;
        case 0x6fb450u: goto label_6fb450;
        default: break;
    }

    ctx->pc = 0x6fb418u;

    // 0x6fb418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fb418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fb41c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fb41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fb420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fb420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fb424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb428: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FB428u;
    SET_GPR_U32(ctx, 31, 0x6FB430u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FB428u, 0x6FB430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB430u;
label_6fb430:
    // 0x6fb430: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6FB430u;
    {
        const bool branch_taken_0x6fb430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB430u;
        // 0x6fb434: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb430) {
            ctx->pc = 0x6FB4FCu;
            goto label_6fb4fc;
        }
    }
    ctx->pc = 0x6FB438u;
    // 0x6fb438: 0x9604dda0  lhu         $a0, -0x2260($s0)
    ctx->pc = 0x6fb438u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294958496)));
    // 0x6fb43c: 0xc1bedf4  jal         func_6FB7D0
    ctx->pc = 0x6FB43Cu;
    SET_GPR_U32(ctx, 31, 0x6FB444u);
    ctx->pc = 0x6FB440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB43Cu;
    // 0x6fb440: 0x2610dda0  addiu       $s0, $s0, -0x2260 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB7D0u, 0x6FB43Cu, 0x6FB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB444u;
label_6fb444:
    // 0x6fb444: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6fb444u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6fb448: 0xc1bedf4  jal         func_6FB7D0
    ctx->pc = 0x6FB448u;
    SET_GPR_U32(ctx, 31, 0x6FB450u);
    ctx->pc = 0x6FB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB448u;
    // 0x6fb44c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB7D0u, 0x6FB448u, 0x6FB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB450u;
label_6fb450:
    // 0x6fb450: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6fb450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6fb454: 0x8c842a38  lw          $a0, 0x2A38($a0)
    ctx->pc = 0x6fb454u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912A38u));
    // 0x6fb458: 0x16240005  bne         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FB458u;
    {
        const bool branch_taken_0x6fb458 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x6FB45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB458u;
        // 0x6fb45c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb458) {
            ctx->pc = 0x6FB470u;
            goto label_6fb470;
        }
    }
    ctx->pc = 0x6FB460u;
    // 0x6fb460: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fb460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fb464: 0x8c422a3c  lw          $v0, 0x2A3C($v0)
    ctx->pc = 0x6fb464u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A3Cu));
    // 0x6fb468: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6FB468u;
    {
        const bool branch_taken_0x6fb468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB468u;
        // 0x6fb46c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb468) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB470u;
label_6fb470:
    // 0x6fb470: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x6fb470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x6fb474: 0x2862004c  slti        $v0, $v1, 0x4C
    ctx->pc = 0x6fb474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x6fb478: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6FB478u;
    {
        const bool branch_taken_0x6fb478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB478u;
        // 0x6fb47c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb478) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB480u;
    // 0x6fb480: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fb480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fb484: 0x8c422a3c  lw          $v0, 0x2A3C($v0)
    ctx->pc = 0x6fb484u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A3Cu));
    // 0x6fb488: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6fb488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6fb48c: 0x2442004b  addiu       $v0, $v0, 0x4B
    ctx->pc = 0x6fb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 75));
    // 0x6fb490: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6fb490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6fb494: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FB494u;
    {
        const bool branch_taken_0x6fb494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB494u;
        // 0x6fb498: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb494) {
            ctx->pc = 0x6FB4FCu;
            goto label_6fb4fc;
        }
    }
    ctx->pc = 0x6FB49Cu;
    // 0x6fb49c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6fb49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6fb4a0: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x6fb4a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fb4a4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FB4A4u;
    {
        const bool branch_taken_0x6fb4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fb4a4) {
            ctx->pc = 0x6FB4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB4A4u;
            // 0x6fb4a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB4ACu;
            goto label_6fb4ac;
        }
    }
    ctx->pc = 0x6FB4ACu;
label_6fb4ac:
    // 0x6fb4ac: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fb4acu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fb4b0: 0x1012  mflo        $v0
    ctx->pc = 0x6fb4b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fb4b4: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x6fb4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x6fb4b8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6FB4B8u;
    {
        const bool branch_taken_0x6fb4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fb4b8) {
            ctx->pc = 0x6FB4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB4B8u;
            // 0x6fb4bc: 0xaf9152d0  sw          $s1, 0x52D0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 21200), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB4ECu;
            goto label_6fb4ec;
        }
    }
    ctx->pc = 0x6FB4C0u;
    // 0x6fb4c0: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x6fb4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fb4c4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6fb4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6fb4c8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FB4C8u;
    {
        const bool branch_taken_0x6fb4c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fb4c8) {
            ctx->pc = 0x6FB4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FB4C8u;
            // 0x6fb4cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FB4D0u;
            goto label_6fb4d0;
        }
    }
    ctx->pc = 0x6FB4D0u;
label_6fb4d0:
    // 0x6fb4d0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fb4d0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fb4d4: 0x1012  mflo        $v0
    ctx->pc = 0x6fb4d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fb4d8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6fb4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6fb4dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FB4DCu;
    {
        const bool branch_taken_0x6fb4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB4DCu;
        // 0x6fb4e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb4dc) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB4E4u;
    // 0x6fb4e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb4e8: 0xac312a40  sw          $s1, 0x2A40($at)
    ctx->pc = 0x6fb4e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A40u, _value); } while (0);
label_6fb4ec:
    // 0x6fb4ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb4ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb4f0: 0xac252a44  sw          $a1, 0x2A44($at)
    ctx->pc = 0x6fb4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x912A44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A44u, _value); } while (0);
    // 0x6fb4f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FB4F4u;
    {
        const bool branch_taken_0x6fb4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB4F4u;
        // 0x6fb4f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb4f4) {
            ctx->pc = 0x6FB500u;
            goto label_6fb500;
        }
    }
    ctx->pc = 0x6FB4FCu;
label_6fb4fc:
    // 0x6fb4fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fb4fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fb500:
    // 0x6fb500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fb500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fb504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb50c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB50Cu;
        // 0x6fb510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB514u;
}
