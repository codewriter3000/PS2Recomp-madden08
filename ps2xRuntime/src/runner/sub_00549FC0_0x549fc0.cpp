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

// Function: sub_00549FC0
// Address: 0x549fc0 - 0x54a060
void sub_00549FC0_0x549fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549FC0_0x549fc0");
#endif

    switch (ctx->pc) {
        case 0x549ff8u: goto label_549ff8;
        case 0x54a010u: goto label_54a010;
        case 0x54a034u: goto label_54a034;
        default: break;
    }

    ctx->pc = 0x549fc0u;

    // 0x549fc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x549fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x549fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x549fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549fc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x549fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x549fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x549fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549fd0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x549fd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x549fd4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x549fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x549fd8: 0x240400cc  addiu       $a0, $zero, 0xCC
    ctx->pc = 0x549fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x549fdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x549fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x549fe0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x549fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x549fe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549fe8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x549fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x549fec: 0xa030276c  sb          $s0, 0x276C($at)
    ctx->pc = 0x549fecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x91276Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91276Cu, _value); } while (0);
    // 0x549ff0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x549FF0u;
    SET_GPR_U32(ctx, 31, 0x549FF8u);
    ctx->pc = 0x549FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549FF0u;
    // 0x549ff4: 0x2042018  mult        $a0, $s0, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x549FF0u, 0x549FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549FF8u;
label_549ff8:
    // 0x549ff8: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x549FF8u;
    {
        const bool branch_taken_0x549ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x549FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549FF8u;
        // 0x549ffc: 0xaf824ff8  sw          $v0, 0x4FF8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20472), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549ff8) {
            ctx->pc = 0x54A040u;
            goto label_54a040;
        }
    }
    ctx->pc = 0x54A000u;
    // 0x54a000: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x54a000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a004: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x54a004u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a008: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54a008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a00c: 0x0  nop
    ctx->pc = 0x54a00cu;
    // NOP
label_54a010:
    // 0x54a010: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x54a010u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x54a014: 0x8e102768  lw          $s0, 0x2768($s0)
    ctx->pc = 0x54a014u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912768u));
    // 0x54a018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a01c: 0x240600c4  addiu       $a2, $zero, 0xC4
    ctx->pc = 0x54a01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x54a020: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x54a020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x54a024: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x54a024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x54a028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54a028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a02c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54A02Cu;
    SET_GPR_U32(ctx, 31, 0x54A034u);
    ctx->pc = 0x54A030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A02Cu;
    // 0x54a030: 0x265200cc  addiu       $s2, $s2, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54A02Cu, 0x54A034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A034u;
label_54a034:
    // 0x54a034: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x54a034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x54a038: 0x1620fff5  bnez        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x54A038u;
    {
        const bool branch_taken_0x54a038 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A038u;
        // 0x54a03c: 0xa21300c8  sb          $s3, 0xC8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 200), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a038) {
            ctx->pc = 0x54A010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a010;
        }
    }
    ctx->pc = 0x54A040u;
label_54a040:
    // 0x54a040: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54a040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a044: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54a044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a048: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54a048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a04c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54a04cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a054: 0x3e00008  jr          $ra
    ctx->pc = 0x54A054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A054u;
        // 0x54a058: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A05Cu;
    // 0x54a05c: 0x0  nop
    ctx->pc = 0x54a05cu;
    // NOP
}
