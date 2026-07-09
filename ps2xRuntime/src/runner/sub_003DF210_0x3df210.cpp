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

// Function: sub_003DF210
// Address: 0x3df210 - 0x3df2b0
void sub_003DF210_0x3df210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF210_0x3df210");
#endif

    switch (ctx->pc) {
        case 0x3df244u: goto label_3df244;
        case 0x3df270u: goto label_3df270;
        case 0x3df280u: goto label_3df280;
        default: break;
    }

    ctx->pc = 0x3df210u;

    // 0x3df210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3df210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3df214: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df218: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3df218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3df21c: 0x3c066469  lui         $a2, 0x6469
    ctx->pc = 0x3df21cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25705 << 16));
    // 0x3df220: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3df220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3df224: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df224u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3df228: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3df228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df22c: 0x261049c0  addiu       $s0, $s0, 0x49C0
    ctx->pc = 0x3df22cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18880));
    // 0x3df230: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df238: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df238u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df23c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF23Cu;
    SET_GPR_U32(ctx, 31, 0x3DF244u);
    ctx->pc = 0x3DF240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF23Cu;
    // 0x3df240: 0x34c67363  ori         $a2, $a2, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF23Cu, 0x3DF244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF244u;
label_3df244:
    // 0x3df244: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3df244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3df248: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df24c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3df24cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df250: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3df250u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df254: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3df254u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df258: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3df258u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df25c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df260: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3df260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3df264: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3df264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3df268: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF268u;
    SET_GPR_U32(ctx, 31, 0x3DF270u);
    ctx->pc = 0x3DF26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF268u;
    // 0x3df26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF268u, 0x3DF270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF270u;
label_3df270:
    // 0x3df270: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3df270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3df274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3df274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df278: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DF278u;
    SET_GPR_U32(ctx, 31, 0x3DF280u);
    ctx->pc = 0x3DF27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF278u;
    // 0x3df27c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DF278u, 0x3DF280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF280u;
label_3df280:
    // 0x3df280: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3df280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x3df284: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3df284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df288: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3df288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df28c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3df28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df290: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df294: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF294u;
        // 0x3df298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF29Cu;
    // 0x3df29c: 0x0  nop
    ctx->pc = 0x3df29cu;
    // NOP
    // 0x3df2a0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3df2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3df2a4: 0x0  nop
    ctx->pc = 0x3df2a4u;
    // NOP
    // 0x3df2a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3df2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3df2ac: 0x0  nop
    ctx->pc = 0x3df2acu;
    // NOP
}
