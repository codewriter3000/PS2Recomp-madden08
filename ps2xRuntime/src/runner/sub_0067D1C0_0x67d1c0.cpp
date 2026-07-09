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

// Function: sub_0067D1C0
// Address: 0x67d1c0 - 0x67d2d0
void sub_0067D1C0_0x67d1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D1C0_0x67d1c0");
#endif

    switch (ctx->pc) {
        case 0x67d1f4u: goto label_67d1f4;
        case 0x67d21cu: goto label_67d21c;
        case 0x67d278u: goto label_67d278;
        case 0x67d28cu: goto label_67d28c;
        case 0x67d2acu: goto label_67d2ac;
        default: break;
    }

    ctx->pc = 0x67d1c0u;

    // 0x67d1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67d1c4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x67d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x67d1c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67d1cc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x67d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67d1d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67d1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d1d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67d1d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67d1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67d1dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67d1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d1e0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67d1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67d1e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67d1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d1e8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x67d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x67d1ec: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67D1ECu;
    SET_GPR_U32(ctx, 31, 0x67D1F4u);
    ctx->pc = 0x67D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D1ECu;
    // 0x67d1f0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67D1ECu, 0x67D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D1F4u;
label_67d1f4:
    // 0x67d1f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d1f8: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x67D1F8u;
    {
        const bool branch_taken_0x67d1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x67D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D1F8u;
        // 0x67d1fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d1f8) {
            ctx->pc = 0x67D228u;
            goto label_67d228;
        }
    }
    ctx->pc = 0x67D200u;
    // 0x67d200: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x67d200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67d204: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x67d204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x67d208: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x67d208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x67d20c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67D20Cu;
    {
        const bool branch_taken_0x67d20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D20Cu;
        // 0x67d210: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d20c) {
            ctx->pc = 0x67D230u;
            goto label_67d230;
        }
    }
    ctx->pc = 0x67D214u;
    // 0x67d214: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x67D214u;
    SET_GPR_U32(ctx, 31, 0x67D21Cu);
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x67D214u, 0x67D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D21Cu;
label_67d21c:
    // 0x67d21c: 0x2c421388  sltiu       $v0, $v0, 0x1388
    ctx->pc = 0x67d21cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5000) ? 1 : 0);
    // 0x67d220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67D220u;
    {
        const bool branch_taken_0x67d220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D220u;
        // 0x67d224: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d220) {
            ctx->pc = 0x67D22Cu;
            goto label_67d22c;
        }
    }
    ctx->pc = 0x67D228u;
label_67d228:
    // 0x67d228: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x67d228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67d22c:
    // 0x67d22c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x67d22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_67d230:
    // 0x67d230: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67d230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67d234: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67d234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67d238: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67d238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d23c: 0x3e00008  jr          $ra
    ctx->pc = 0x67D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D23Cu;
        // 0x67d240: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D244u;
    // 0x67d244: 0x0  nop
    ctx->pc = 0x67d244u;
    // NOP
    // 0x67d248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x67d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x67d24c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67d24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67d250: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67d254: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x67d254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67d25c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x67d25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x67d260: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x67D260u;
    {
        const bool branch_taken_0x67d260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D260u;
        // 0x67d264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d260) {
            ctx->pc = 0x67D2A4u;
            goto label_67d2a4;
        }
    }
    ctx->pc = 0x67D268u;
    // 0x67d268: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x67d268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d26c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67d26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d270: 0x261304a0  addiu       $s3, $s0, 0x4A0
    ctx->pc = 0x67d270u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1184));
    // 0x67d274: 0x0  nop
    ctx->pc = 0x67d274u;
    // NOP
label_67d278:
    // 0x67d278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x67d278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d27c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67d27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d280: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x67d280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x67d284: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x67D284u;
    SET_GPR_U32(ctx, 31, 0x67D28Cu);
    ctx->pc = 0x67D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D284u;
    // 0x67d288: 0x26100094  addiu       $s0, $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x67D284u, 0x67D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D28Cu;
label_67d28c:
    // 0x67d28c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x67d28cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x67d290: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x67d290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x67d294: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x67D294u;
    {
        const bool branch_taken_0x67d294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67D298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D294u;
        // 0x67d298: 0x26310094  addiu       $s1, $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d294) {
            ctx->pc = 0x67D278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67d278;
        }
    }
    ctx->pc = 0x67D29Cu;
    // 0x67d29c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67D29Cu;
    {
        const bool branch_taken_0x67d29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D29Cu;
        // 0x67d2a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d29c) {
            ctx->pc = 0x67D2B4u;
            goto label_67d2b4;
        }
    }
    ctx->pc = 0x67D2A4u;
label_67d2a4:
    // 0x67d2a4: 0xc1bdaa6  jal         func_6F6A98
    ctx->pc = 0x67D2A4u;
    SET_GPR_U32(ctx, 31, 0x67D2ACu);
    ctx->pc = 0x6F6A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6A98u, 0x67D2A4u, 0x67D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D2ACu;
label_67d2ac:
    // 0x67d2ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67D2ACu;
    {
        const bool branch_taken_0x67d2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D2ACu;
        // 0x67d2b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d2ac) {
            ctx->pc = 0x67D2B8u;
            goto label_67d2b8;
        }
    }
    ctx->pc = 0x67D2B4u;
label_67d2b4:
    // 0x67d2b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67d2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67d2b8:
    // 0x67d2b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67d2b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67d2bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67d2bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67d2c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x67d2c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x67D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D2C8u;
        // 0x67d2cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D2D0u;
}
