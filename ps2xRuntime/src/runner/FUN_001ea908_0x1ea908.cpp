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

// Function: FUN_001ea908
// Address: 0x1ea908 - 0x1ea990
void FUN_001ea908_0x1ea908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ea908_0x1ea908");
#endif

    switch (ctx->pc) {
        case 0x1ea950u: goto label_1ea950;
        case 0x1ea968u: goto label_1ea968;
        case 0x1ea97cu: goto label_1ea97c;
        default: break;
    }

    ctx->pc = 0x1ea908u;

    // 0x1ea908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea90c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ea90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ea910: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ea910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ea914: 0x24a5ce78  addiu       $a1, $a1, -0x3188
    ctx->pc = 0x1ea914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954616));
    // 0x1ea918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea920: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1ea920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1ea924: 0xac202e20  sw          $zero, 0x2E20($at)
    ctx->pc = 0x1ea924u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E20u, _value); } while (0);
    // 0x1ea928: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1ea928u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1ea92c: 0x24c62e20  addiu       $a2, $a2, 0x2E20
    ctx->pc = 0x1ea92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11808));
    // 0x1ea930: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1ea930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1ea934: 0xac202e24  sw          $zero, 0x2E24($at)
    ctx->pc = 0x1ea934u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E24u, _value); } while (0);
    // 0x1ea938: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1ea938u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1ea93c: 0x24e72e24  addiu       $a3, $a3, 0x2E24
    ctx->pc = 0x1ea93cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11812));
    // 0x1ea940: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x1ea940u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x1ea944: 0x25082e28  addiu       $t0, $t0, 0x2E28
    ctx->pc = 0x1ea944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11816));
    // 0x1ea948: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA948u;
    SET_GPR_U32(ctx, 31, 0x1EA950u);
    ctx->pc = 0x1EA94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA948u;
    // 0x1ea94c: 0xaf8056b8  sw          $zero, 0x56B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22200), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA948u, 0x1EA950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA950u;
label_1ea950:
    // 0x1ea950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea954: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA954u;
    {
        const bool branch_taken_0x1ea954 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA954u;
        // 0x1ea958: 0x3c054949  lui         $a1, 0x4949 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18761 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea954) {
            ctx->pc = 0x1EA970u;
            goto label_1ea970;
        }
    }
    ctx->pc = 0x1EA95Cu;
    // 0x1ea95c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea960: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1EA960u;
    SET_GPR_U32(ctx, 31, 0x1EA968u);
    ctx->pc = 0x1EA964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA960u;
    // 0x1ea964: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1EA960u, 0x1EA968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA968u;
label_1ea968:
    // 0x1ea968: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA968u;
    {
        const bool branch_taken_0x1ea968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA968u;
        // 0x1ea96c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea968) {
            ctx->pc = 0x1EA97Cu;
            goto label_1ea97c;
        }
    }
    ctx->pc = 0x1EA970u;
label_1ea970:
    // 0x1ea970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea974: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1EA974u;
    SET_GPR_U32(ctx, 31, 0x1EA97Cu);
    ctx->pc = 0x1EA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA974u;
    // 0x1ea978: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1EA974u, 0x1EA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA97Cu;
label_1ea97c:
    // 0x1ea97c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ea97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea984: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ea984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea988: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA988u;
        // 0x1ea98c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA990u;
}
