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

// Function: FUN_002f61f8
// Address: 0x2f61f8 - 0x2f62a4
void FUN_002f61f8_0x2f61f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f61f8_0x2f61f8");
#endif

    switch (ctx->pc) {
        case 0x2f6218u: goto label_2f6218;
        case 0x2f622cu: goto label_2f622c;
        case 0x2f6244u: goto label_2f6244;
        case 0x2f6258u: goto label_2f6258;
        default: break;
    }

    ctx->pc = 0x2f61f8u;

    // 0x2f61f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f61f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f61fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f61fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2f6200: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6204: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2f6208: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f6208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2f620c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f6210: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2F6210u;
    SET_GPR_U32(ctx, 31, 0x2F6218u);
    ctx->pc = 0x2F6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6210u;
    // 0x2f6214: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6210u, 0x2F6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6218u;
label_2f6218:
    // 0x2f6218: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2f6218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f621c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F621Cu;
    {
        const bool branch_taken_0x2f621c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F621Cu;
        // 0x2f6220: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f621c) {
            ctx->pc = 0x2F6230u;
            goto label_2f6230;
        }
    }
    ctx->pc = 0x2F6224u;
    // 0x2f6224: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2F6224u;
    SET_GPR_U32(ctx, 31, 0x2F622Cu);
    ctx->pc = 0x2F6228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6224u;
    // 0x2f6228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6224u, 0x2F622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F622Cu;
label_2f622c:
    // 0x2f622c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f622cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6230:
    // 0x2f6230: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2F6230u;
    {
        const bool branch_taken_0x2f6230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6230) {
            ctx->pc = 0x2F6234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6230u;
            // 0x2f6234: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6264u;
            goto label_2f6264;
        }
    }
    ctx->pc = 0x2F6238u;
    // 0x2f6238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f6238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f623c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2F623Cu;
    SET_GPR_U32(ctx, 31, 0x2F6244u);
    ctx->pc = 0x2F6240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F623Cu;
    // 0x2f6240: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F623Cu, 0x2F6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6244u;
label_2f6244:
    // 0x2f6244: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f6244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2f6248: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6248u;
    {
        const bool branch_taken_0x2f6248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f6248) {
            ctx->pc = 0x2F625Cu;
            goto label_2f625c;
        }
    }
    ctx->pc = 0x2F6250u;
    // 0x2f6250: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2F6250u;
    SET_GPR_U32(ctx, 31, 0x2F6258u);
    ctx->pc = 0x2F6254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6250u;
    // 0x2f6254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6250u, 0x2F6258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6258u;
label_2f6258:
    // 0x2f6258: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6258u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f625c:
    // 0x2f625c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F625Cu;
    {
        const bool branch_taken_0x2f625c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f625c) {
            ctx->pc = 0x2F6260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F625Cu;
            // 0x2f6260: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6264u;
            goto label_2f6264;
        }
    }
    ctx->pc = 0x2F6264u;
label_2f6264:
    // 0x2f6264: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F6264u;
    {
        const bool branch_taken_0x2f6264 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6264u;
        // 0x2f6268: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6264) {
            ctx->pc = 0x2F6288u;
            goto label_2f6288;
        }
    }
    ctx->pc = 0x2F626Cu;
    // 0x2f626c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2f626cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f6270: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2f6270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x2f6274: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2f6274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2f6278: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2f627c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f627cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2f6280: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x2f6284: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6288:
    // 0x2f6288: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f6288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f628c: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
    // 0x2f6290: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f6294: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f6294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f629c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F629Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F629Cu;
        // 0x2f62a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F629Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F62A4u;
}
