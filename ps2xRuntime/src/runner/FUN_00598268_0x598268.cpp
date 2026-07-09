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

// Function: FUN_00598268
// Address: 0x598268 - 0x598330
void FUN_00598268_0x598268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00598268_0x598268");
#endif

    switch (ctx->pc) {
        case 0x598268u: goto label_598268;
        case 0x59826cu: goto label_59826c;
        case 0x598270u: goto label_598270;
        case 0x598274u: goto label_598274;
        case 0x598278u: goto label_598278;
        case 0x59827cu: goto label_59827c;
        case 0x598280u: goto label_598280;
        case 0x598284u: goto label_598284;
        case 0x598288u: goto label_598288;
        case 0x59828cu: goto label_59828c;
        case 0x598290u: goto label_598290;
        case 0x598294u: goto label_598294;
        case 0x598298u: goto label_598298;
        case 0x59829cu: goto label_59829c;
        case 0x5982a0u: goto label_5982a0;
        case 0x5982a4u: goto label_5982a4;
        case 0x5982a8u: goto label_5982a8;
        case 0x5982acu: goto label_5982ac;
        case 0x5982b0u: goto label_5982b0;
        case 0x5982b4u: goto label_5982b4;
        case 0x5982b8u: goto label_5982b8;
        case 0x5982bcu: goto label_5982bc;
        case 0x5982c0u: goto label_5982c0;
        case 0x5982c4u: goto label_5982c4;
        case 0x5982c8u: goto label_5982c8;
        case 0x5982ccu: goto label_5982cc;
        case 0x5982d0u: goto label_5982d0;
        case 0x5982d4u: goto label_5982d4;
        case 0x5982d8u: goto label_5982d8;
        case 0x5982dcu: goto label_5982dc;
        case 0x5982e0u: goto label_5982e0;
        case 0x5982e4u: goto label_5982e4;
        case 0x5982e8u: goto label_5982e8;
        case 0x5982ecu: goto label_5982ec;
        case 0x5982f0u: goto label_5982f0;
        case 0x5982f4u: goto label_5982f4;
        case 0x5982f8u: goto label_5982f8;
        case 0x5982fcu: goto label_5982fc;
        case 0x598300u: goto label_598300;
        case 0x598304u: goto label_598304;
        case 0x598308u: goto label_598308;
        case 0x59830cu: goto label_59830c;
        case 0x598310u: goto label_598310;
        case 0x598314u: goto label_598314;
        case 0x598318u: goto label_598318;
        case 0x59831cu: goto label_59831c;
        case 0x598320u: goto label_598320;
        case 0x598324u: goto label_598324;
        case 0x598328u: goto label_598328;
        case 0x59832cu: goto label_59832c;
        default: break;
    }

    ctx->pc = 0x598268u;

label_598268:
    // 0x598268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x598268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_59826c:
    // 0x59826c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x59826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_598270:
    // 0x598270: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x598270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_598274:
    // 0x598274: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x598274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_598278:
    // 0x598278: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x598278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_59827c:
    // 0x59827c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59827cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_598280:
    // 0x598280: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x598280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_598284:
    // 0x598284: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_598288:
    if (ctx->pc == 0x598288u) {
        ctx->pc = 0x598288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598284u;
        // 0x598288: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59828Cu;
        goto label_59828c;
    }
    ctx->pc = 0x598284u;
    {
        const bool branch_taken_0x598284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x598288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598284u;
        // 0x598288: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598284) {
            ctx->pc = 0x598314u;
            goto label_598314;
        }
    }
    ctx->pc = 0x59828Cu;
label_59828c:
    // 0x59828c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59828cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_598290:
    // 0x598290: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x598290u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_598294:
    // 0x598294: 0x24525148  addiu       $s2, $v0, 0x5148
    ctx->pc = 0x598294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
label_598298:
    // 0x598298: 0x8f839744  lw          $v1, -0x68BC($gp)
    ctx->pc = 0x598298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_59829c:
    // 0x59829c: 0x0  nop
    ctx->pc = 0x59829cu;
    // NOP
label_5982a0:
    // 0x5982a0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5982a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5982a4:
    // 0x5982a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5982a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5982a8:
    // 0x5982a8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5982a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_5982ac:
    // 0x5982ac: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x5982acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_5982b0:
    // 0x5982b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5982b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5982b4:
    // 0x5982b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5982b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_5982b8:
    // 0x5982b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5982b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5982bc:
    // 0x5982bc: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x5982bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_5982c0:
    // 0x5982c0: 0xa0f809  jalr        $a1
label_5982c4:
    if (ctx->pc == 0x5982C4u) {
        ctx->pc = 0x5982C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982C0u;
        // 0x5982c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5982C8u;
        goto label_5982c8;
    }
    ctx->pc = 0x5982C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x5982C8u);
        ctx->pc = 0x5982C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982C0u;
        // 0x5982c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5982C0u, 0x5982C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5982C8u;
label_5982c8:
    // 0x5982c8: 0xc165fae  jal         func_597EB8
label_5982cc:
    if (ctx->pc == 0x5982CCu) {
        ctx->pc = 0x5982CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982C8u;
        // 0x5982cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5982D0u;
        goto label_5982d0;
    }
    ctx->pc = 0x5982C8u;
    SET_GPR_U32(ctx, 31, 0x5982D0u);
    ctx->pc = 0x5982CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5982C8u;
    // 0x5982cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597EB8u, 0x5982C8u, 0x5982D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5982D0u;
label_5982d0:
    // 0x5982d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x5982d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_5982d4:
    // 0x5982d4: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x5982d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_5982d8:
    // 0x5982d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5982d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_5982dc:
    // 0x5982dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_5982e0:
    if (ctx->pc == 0x5982E0u) {
        ctx->pc = 0x5982E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982DCu;
        // 0x5982e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5982E4u;
        goto label_5982e4;
    }
    ctx->pc = 0x5982DCu;
    {
        const bool branch_taken_0x5982dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5982E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982DCu;
        // 0x5982e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5982dc) {
            ctx->pc = 0x5982F0u;
            goto label_5982f0;
        }
    }
    ctx->pc = 0x5982E4u;
label_5982e4:
    // 0x5982e4: 0x30620006  andi        $v0, $v1, 0x6
    ctx->pc = 0x5982e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)6);
label_5982e8:
    // 0x5982e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5982e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5982ec:
    // 0x5982ec: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x5982ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_5982f0:
    // 0x5982f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5982f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5982f4:
    // 0x5982f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_5982f8:
    if (ctx->pc == 0x5982F8u) {
        ctx->pc = 0x5982F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982F4u;
        // 0x5982f8: 0x34620008  ori         $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5982FCu;
        goto label_5982fc;
    }
    ctx->pc = 0x5982F4u;
    {
        const bool branch_taken_0x5982f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5982F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5982F4u;
        // 0x5982f8: 0x34620008  ori         $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5982f4) {
            ctx->pc = 0x598300u;
            goto label_598300;
        }
    }
    ctx->pc = 0x5982FCu;
label_5982fc:
    // 0x5982fc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x5982fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_598300:
    // 0x598300: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x598300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_598304:
    // 0x598304: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x598304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_598308:
    // 0x598308: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x598308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59830c:
    // 0x59830c: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
label_598310:
    if (ctx->pc == 0x598310u) {
        ctx->pc = 0x598310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59830Cu;
        // 0x598310: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598314u;
        goto label_598314;
    }
    ctx->pc = 0x59830Cu;
    {
        const bool branch_taken_0x59830c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59830c) {
            ctx->pc = 0x598310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59830Cu;
            // 0x598310: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5982A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5982a0;
        }
    }
    ctx->pc = 0x598314u;
label_598314:
    // 0x598314: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x598314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_598318:
    // 0x598318: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x598318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_59831c:
    // 0x59831c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59831cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_598320:
    // 0x598320: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x598320u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_598324:
    // 0x598324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x598324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_598328:
    // 0x598328: 0x3e00008  jr          $ra
label_59832c:
    if (ctx->pc == 0x59832Cu) {
        ctx->pc = 0x59832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598328u;
        // 0x59832c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x598330u;
        goto label_fallthrough_0x598328;
    }
    ctx->pc = 0x598328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598328u;
        // 0x59832c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x598328:
    ctx->pc = 0x598330u;
}
