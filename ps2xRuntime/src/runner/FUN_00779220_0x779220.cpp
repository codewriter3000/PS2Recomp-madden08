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

// Function: FUN_00779220
// Address: 0x779220 - 0x7792c8
void FUN_00779220_0x779220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00779220_0x779220");
#endif

    switch (ctx->pc) {
        case 0x779270u: goto label_779270;
        case 0x779284u: goto label_779284;
        case 0x779290u: goto label_779290;
        case 0x77929cu: goto label_77929c;
        default: break;
    }

    ctx->pc = 0x779220u;

    // 0x779220: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x779220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x779224: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x779224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x779228: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x779228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x77922c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x77922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x779230: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x779230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x779234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x779238: 0x8c8201b8  lw          $v0, 0x1B8($a0)
    ctx->pc = 0x779238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x77923c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x77923Cu;
    {
        const bool branch_taken_0x77923c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77923Cu;
        // 0x779240: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77923c) {
            ctx->pc = 0x7792B0u;
            goto label_7792b0;
        }
    }
    ctx->pc = 0x779244u;
    // 0x779244: 0x8c8201bc  lw          $v0, 0x1BC($a0)
    ctx->pc = 0x779244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 444)));
    // 0x779248: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x779248u;
    {
        const bool branch_taken_0x779248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779248u;
        // 0x77924c: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779248) {
            ctx->pc = 0x7792B4u;
            goto label_7792b4;
        }
    }
    ctx->pc = 0x779250u;
    // 0x779250: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x779250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x779254: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x779254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x779258: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x779258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x77925c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x77925Cu;
    {
        const bool branch_taken_0x77925c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77925Cu;
        // 0x779260: 0x24900528  addiu       $s0, $a0, 0x528 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77925c) {
            ctx->pc = 0x7792ACu;
            goto label_7792ac;
        }
    }
    ctx->pc = 0x779264u;
    // 0x779264: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x779264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779268: 0x249206f8  addiu       $s2, $a0, 0x6F8
    ctx->pc = 0x779268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1784));
    // 0x77926c: 0x249101b8  addiu       $s1, $a0, 0x1B8
    ctx->pc = 0x77926cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 440));
label_779270:
    // 0x779270: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x779270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x779274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x779274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779278: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x779278u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x77927c: 0xc204876  jal         func_8121D8
    ctx->pc = 0x77927Cu;
    SET_GPR_U32(ctx, 31, 0x779284u);
    ctx->pc = 0x779280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77927Cu;
    // 0x779280: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x77927Cu, 0x779284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779284u;
label_779284:
    // 0x779284: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x779284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779288: 0xc205426  jal         func_815098
    ctx->pc = 0x779288u;
    SET_GPR_U32(ctx, 31, 0x779290u);
    ctx->pc = 0x77928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779288u;
    // 0x77928c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x779288u, 0x779290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779290u;
label_779290:
    // 0x779290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779294: 0xc205686  jal         func_815A18
    ctx->pc = 0x779294u;
    SET_GPR_U32(ctx, 31, 0x77929Cu);
    ctx->pc = 0x779298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779294u;
    // 0x779298: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x779294u, 0x77929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77929Cu;
label_77929c:
    // 0x77929c: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x77929cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x7792a0: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x7792a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7792a4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7792A4u;
    {
        const bool branch_taken_0x7792a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7792A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7792A4u;
        // 0x7792a8: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7792a4) {
            ctx->pc = 0x779270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_779270;
        }
    }
    ctx->pc = 0x7792ACu;
label_7792ac:
    // 0x7792ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7792acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7792b0:
    // 0x7792b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7792b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7792b4:
    // 0x7792b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7792b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7792b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7792b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7792bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7792bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7792c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7792C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7792C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7792C0u;
        // 0x7792c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7792C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7792C8u;
}
