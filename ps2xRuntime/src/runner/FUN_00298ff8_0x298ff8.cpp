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

// Function: FUN_00298ff8
// Address: 0x298ff8 - 0x2990b8
void FUN_00298ff8_0x298ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00298ff8_0x298ff8");
#endif

    switch (ctx->pc) {
        case 0x2990acu: goto label_2990ac;
        default: break;
    }

    ctx->pc = 0x298ff8u;

label_298ff8:
    // 0x298ff8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x298ff8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298ffc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x298ffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x299000: 0xb4840  sll         $t1, $t3, 1
    ctx->pc = 0x299000u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x299004: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x299004u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x299008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29900c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29900cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299010: 0x252a0001  addiu       $t2, $t1, 0x1
    ctx->pc = 0x299010u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x299014: 0x189102a  slt         $v0, $t4, $t1
    ctx->pc = 0x299014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x299018: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x299018u;
    {
        const bool branch_taken_0x299018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299018u;
        // 0x29901c: 0x160402d  daddu       $t0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299018) {
            ctx->pc = 0x299048u;
            goto label_299048;
        }
    }
    ctx->pc = 0x299020u;
    // 0x299020: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x299020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x299024: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x299024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x299028: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x299028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29902c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x29902cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x299030: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x299030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x299034: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x299034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x299038: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x299038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29903c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x29903cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299040: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x299040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x299044: 0x122400b  movn        $t0, $t1, $v0
    ctx->pc = 0x299044u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 9));
label_299048:
    // 0x299048: 0x18a102a  slt         $v0, $t4, $t2
    ctx->pc = 0x299048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x29904c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x29904Cu;
    {
        const bool branch_taken_0x29904c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29904Cu;
        // 0x299050: 0x81880  sll         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29904c) {
            ctx->pc = 0x299078u;
            goto label_299078;
        }
    }
    ctx->pc = 0x299054u;
    // 0x299054: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x299054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x299058: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x299058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29905c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x29905cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x299060: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x299060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x299064: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x299064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x299068: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x299068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29906c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x29906cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299070: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x299070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x299074: 0x142400b  movn        $t0, $t2, $v0
    ctx->pc = 0x299074u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 10));
label_299078:
    // 0x299078: 0x110b000c  beq         $t0, $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x299078u;
    {
        const bool branch_taken_0x299078 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        ctx->pc = 0x29907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299078u;
        // 0x29907c: 0x81880  sll         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299078) {
            ctx->pc = 0x2990ACu;
            goto label_2990ac;
        }
    }
    ctx->pc = 0x299080u;
    // 0x299080: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x299080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x299084: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x299084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x299088: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x299088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29908c: 0x8c66fffc  lw          $a2, -0x4($v1)
    ctx->pc = 0x29908cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x299090: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x299090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299094: 0x8c47fffc  lw          $a3, -0x4($v0)
    ctx->pc = 0x299094u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x299098: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x299098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29909c: 0xac46fffc  sw          $a2, -0x4($v0)
    ctx->pc = 0x29909cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 6));
    // 0x2990a0: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x2990a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2990a4: 0xc0a63fe  jal         func_298FF8
    ctx->pc = 0x2990A4u;
    SET_GPR_U32(ctx, 31, 0x2990ACu);
    ctx->pc = 0x2990A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2990A4u;
    // 0x2990a8: 0xac67fffc  sw          $a3, -0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298FF8u;
    goto label_298ff8;
    ctx->pc = 0x2990ACu;
label_2990ac:
    // 0x2990ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2990acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2990b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2990B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2990B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2990B0u;
        // 0x2990b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2990B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2990B8u;
}
