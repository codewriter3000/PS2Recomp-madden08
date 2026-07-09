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

// Function: FUN_003daf10
// Address: 0x3daf10 - 0x3dafb8
void FUN_003daf10_0x3daf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003daf10_0x3daf10");
#endif

    switch (ctx->pc) {
        case 0x3daf54u: goto label_3daf54;
        case 0x3daf80u: goto label_3daf80;
        default: break;
    }

    ctx->pc = 0x3daf10u;

    // 0x3daf10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3daf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3daf14: 0x5102a  slt         $v0, $zero, $a1
    ctx->pc = 0x3daf14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3daf18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3daf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3daf1c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x3daf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3daf20: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3daf20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3daf24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3daf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3daf28: 0xa2880b  movn        $s1, $a1, $v0
    ctx->pc = 0x3daf28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x3daf2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3daf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3daf30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3daf30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3daf34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3daf34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3daf38: 0x2239018  mult        $s2, $s1, $v1
    ctx->pc = 0x3daf38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x3daf3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3daf3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daf40: 0x3c056c68  lui         $a1, 0x6C68
    ctx->pc = 0x3daf40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27752 << 16));
    // 0x3daf44: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3daf44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3daf48: 0x34a57368  ori         $a1, $a1, 0x7368
    ctx->pc = 0x3daf48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29544);
    // 0x3daf4c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DAF4Cu;
    SET_GPR_U32(ctx, 31, 0x3DAF54u);
    ctx->pc = 0x3DAF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAF4Cu;
    // 0x3daf50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DAF4Cu, 0x3DAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAF54u;
label_3daf54:
    // 0x3daf54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3daf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3daf58: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3DAF58u;
    {
        const bool branch_taken_0x3daf58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAF58u;
        // 0x3daf5c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3daf58) {
            ctx->pc = 0x3DAFA0u;
            goto label_3dafa0;
        }
    }
    ctx->pc = 0x3DAF60u;
    // 0x3daf60: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3daf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3daf64: 0xb22021  addu        $a0, $a1, $s2
    ctx->pc = 0x3daf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3daf68: 0x2626ffff  addiu       $a2, $s1, -0x1
    ctx->pc = 0x3daf68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x3daf6c: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x3daf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x3daf70: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x3daf70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x3daf74: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DAF74u;
    {
        const bool branch_taken_0x3daf74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3DAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAF74u;
        // 0x3daf78: 0xae05001c  sw          $a1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3daf74) {
            ctx->pc = 0x3DAF9Cu;
            goto label_3daf9c;
        }
    }
    ctx->pc = 0x3DAF7Cu;
    // 0x3daf7c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3daf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3daf80:
    // 0x3daf80: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3daf80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x3daf84: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3daf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x3daf88: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x3daf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x3daf8c: 0x0  nop
    ctx->pc = 0x3daf8cu;
    // NOP
    // 0x3daf90: 0x0  nop
    ctx->pc = 0x3daf90u;
    // NOP
    // 0x3daf94: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DAF94u;
    {
        const bool branch_taken_0x3daf94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3daf94) {
            ctx->pc = 0x3DAF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAF94u;
            // 0x3daf98: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3daf80;
        }
    }
    ctx->pc = 0x3DAF9Cu;
label_3daf9c:
    // 0x3daf9c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3daf9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3dafa0:
    // 0x3dafa0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3dafa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dafa4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3dafa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dafa8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3dafa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dafac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dafacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dafb0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DAFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAFB0u;
        // 0x3dafb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAFB8u;
}
