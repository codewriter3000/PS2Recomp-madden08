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

// Function: FUN_00193918
// Address: 0x193918 - 0x1939b4
void FUN_00193918_0x193918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193918_0x193918");
#endif

    switch (ctx->pc) {
        case 0x19394cu: goto label_19394c;
        case 0x19396cu: goto label_19396c;
        case 0x193984u: goto label_193984;
        default: break;
    }

    ctx->pc = 0x193918u;

    // 0x193918: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x193918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19391c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19391cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x193920: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193924: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x193924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193928: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x193928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19392c: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x19392cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
    // 0x193930: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x193930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x193934: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x193934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x193938: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x193938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x19393c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19393cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193940: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x193940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193944: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193944u;
    SET_GPR_U32(ctx, 31, 0x19394Cu);
    ctx->pc = 0x193948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193944u;
    // 0x193948: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193944u, 0x19394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19394Cu;
label_19394c:
    // 0x19394c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x19394cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x193950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x193954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193958: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x193958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19395c: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19395Cu;
    {
        const bool branch_taken_0x19395c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19395c) {
            ctx->pc = 0x193960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19395Cu;
            // 0x193960: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193994u;
            goto label_193994;
        }
    }
    ctx->pc = 0x193964u;
    // 0x193964: 0xc06498e  jal         func_192638
    ctx->pc = 0x193964u;
    SET_GPR_U32(ctx, 31, 0x19396Cu);
    ctx->pc = 0x193968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193964u;
    // 0x193968: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193964u, 0x19396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19396Cu;
label_19396c:
    // 0x19396c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x19396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x193970: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193974: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x193974u;
    {
        const bool branch_taken_0x193974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193974) {
            ctx->pc = 0x193978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193974u;
            // 0x193978: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193994u;
            goto label_193994;
        }
    }
    ctx->pc = 0x19397Cu;
    // 0x19397c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19397Cu;
    SET_GPR_U32(ctx, 31, 0x193984u);
    ctx->pc = 0x193980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19397Cu;
    // 0x193980: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19397Cu, 0x193984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193984u;
label_193984:
    // 0x193984: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193988: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193988u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19398c: 0x38720001  xori        $s2, $v1, 0x1
    ctx->pc = 0x19398cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x193990: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x193990u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
label_193994:
    // 0x193994: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x193994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193998: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x193998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19399c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19399cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1939a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1939a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1939a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1939a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1939a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1939a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1939ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1939ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1939B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1939ACu;
        // 0x1939b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1939ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1939B4u;
}
