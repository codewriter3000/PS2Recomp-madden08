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

// Function: sub_00677EB8
// Address: 0x677eb8 - 0x677f78
void sub_00677EB8_0x677eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00677EB8_0x677eb8");
#endif

    switch (ctx->pc) {
        case 0x677ee8u: goto label_677ee8;
        case 0x677f0cu: goto label_677f0c;
        case 0x677f40u: goto label_677f40;
        default: break;
    }

    ctx->pc = 0x677eb8u;

    // 0x677eb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x677eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x677ebc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x677ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x677ec0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x677ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x677ec4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x677ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677ec8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x677ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x677ecc: 0x24100019  addiu       $s0, $zero, 0x19
    ctx->pc = 0x677eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x677ed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x677ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x677ed4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x677ed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677ed8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x677ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x677edc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x677edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x677ee0: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x677EE0u;
    SET_GPR_U32(ctx, 31, 0x677EE8u);
    ctx->pc = 0x677EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677EE0u;
    // 0x677ee4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x677EE0u, 0x677EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677EE8u;
label_677ee8:
    // 0x677ee8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x677EE8u;
    {
        const bool branch_taken_0x677ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677EE8u;
        // 0x677eec: 0x2e230065  sltiu       $v1, $s1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677ee8) {
            ctx->pc = 0x677F58u;
            goto label_677f58;
        }
    }
    ctx->pc = 0x677EF0u;
    // 0x677ef0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x677ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677ef4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677ef8: 0x24a57548  addiu       $a1, $a1, 0x7548
    ctx->pc = 0x677ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30024));
    // 0x677efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677f00: 0x508818  mult        $s1, $v0, $s0
    ctx->pc = 0x677f00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x677f04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677F04u;
    SET_GPR_U32(ctx, 31, 0x677F0Cu);
    ctx->pc = 0x677F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677F04u;
    // 0x677f08: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677F04u, 0x677F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677F0Cu;
label_677f0c:
    // 0x677f0c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x677f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x677f10: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x677f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x677f14: 0x24a57328  addiu       $a1, $a1, 0x7328
    ctx->pc = 0x677f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29480));
    // 0x677f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x677f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677f1c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x677f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x677f20: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x677f20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x677f24: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x677f24u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x677f28: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x677f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x677f2c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x677F2Cu;
    {
        const bool branch_taken_0x677f2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x677f2c) {
            ctx->pc = 0x677F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x677F2Cu;
            // 0x677f30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x677F34u;
            goto label_677f34;
        }
    }
    ctx->pc = 0x677F34u;
label_677f34:
    // 0x677f34: 0x8012  mflo        $s0
    ctx->pc = 0x677f34u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x677f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x677F38u;
    SET_GPR_U32(ctx, 31, 0x677F40u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x677F38u, 0x677F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677F40u;
label_677f40:
    // 0x677f40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x677F40u;
    {
        const bool branch_taken_0x677f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x677F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677F40u;
        // 0x677f44: 0x2e230065  sltiu       $v1, $s1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x677f40) {
            ctx->pc = 0x677F58u;
            goto label_677f58;
        }
    }
    ctx->pc = 0x677F48u;
    // 0x677f48: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x677f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x677f4c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x677f4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x677f50: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x677f50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x677f54: 0x2e230065  sltiu       $v1, $s1, 0x65
    ctx->pc = 0x677f54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
label_677f58:
    // 0x677f58: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x677f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x677f5c: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x677f5cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x677f60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x677f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x677f64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x677f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x677f68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x677f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x677F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677F6Cu;
        // 0x677f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677F74u;
    // 0x677f74: 0x0  nop
    ctx->pc = 0x677f74u;
    // NOP
}
