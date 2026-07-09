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

// Function: FUN_00626928
// Address: 0x626928 - 0x626990
void FUN_00626928_0x626928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00626928_0x626928");
#endif

    switch (ctx->pc) {
        case 0x62694cu: goto label_62694c;
        case 0x62695cu: goto label_62695c;
        case 0x626968u: goto label_626968;
        case 0x626978u: goto label_626978;
        default: break;
    }

    ctx->pc = 0x626928u;

    // 0x626928: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x626928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x62692c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x62692cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x626930: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x626930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x626934: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x626934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626938: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x626938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x62693c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62693cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x626940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x626944: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626944u;
    SET_GPR_U32(ctx, 31, 0x62694Cu);
    ctx->pc = 0x626948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626944u;
    // 0x626948: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626944u, 0x62694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62694Cu;
label_62694c:
    // 0x62694c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62694cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626950: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x626950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626954: 0xc189a32  jal         func_6268C8
    ctx->pc = 0x626954u;
    SET_GPR_U32(ctx, 31, 0x62695Cu);
    ctx->pc = 0x626958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626954u;
    // 0x626958: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6268C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6268C8u, 0x626954u, 0x62695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62695Cu;
label_62695c:
    // 0x62695c: 0x2c430006  sltiu       $v1, $v0, 0x6
    ctx->pc = 0x62695cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x626960: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x626960u;
    SET_GPR_U32(ctx, 31, 0x626968u);
    ctx->pc = 0x626964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626960u;
    // 0x626964: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x626960u, 0x626968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626968u;
label_626968:
    // 0x626968: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x626968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x62696c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62696cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626970: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626970u;
    SET_GPR_U32(ctx, 31, 0x626978u);
    ctx->pc = 0x626974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626970u;
    // 0x626974: 0x9205012f  lbu         $a1, 0x12F($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626970u, 0x626978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626978u;
label_626978:
    // 0x626978: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x626978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62697c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x62697cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x626980: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x626980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x626984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x626984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x626988: 0x3e00008  jr          $ra
    ctx->pc = 0x626988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626988u;
        // 0x62698c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x626988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x626990u;
}
