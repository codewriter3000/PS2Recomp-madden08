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

// Function: sub_0070E1F8
// Address: 0x70e1f8 - 0x70e2a8
void sub_0070E1F8_0x70e1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E1F8_0x70e1f8");
#endif

    switch (ctx->pc) {
        case 0x70e224u: goto label_70e224;
        case 0x70e234u: goto label_70e234;
        case 0x70e244u: goto label_70e244;
        case 0x70e268u: goto label_70e268;
        case 0x70e27cu: goto label_70e27c;
        case 0x70e288u: goto label_70e288;
        default: break;
    }

    ctx->pc = 0x70e1f8u;

    // 0x70e1f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e1fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e200: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e208: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e20c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e20cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e210: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e214: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e214u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e21c: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E21Cu;
    SET_GPR_U32(ctx, 31, 0x70E224u);
    ctx->pc = 0x70E220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E21Cu;
    // 0x70e220: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E21Cu, 0x70E224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E224u;
label_70e224:
    // 0x70e224: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e22c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E22Cu;
    SET_GPR_U32(ctx, 31, 0x70E234u);
    ctx->pc = 0x70E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E22Cu;
    // 0x70e230: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E22Cu, 0x70E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E234u;
label_70e234:
    // 0x70e234: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e238: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e23c: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E23Cu;
    SET_GPR_U32(ctx, 31, 0x70E244u);
    ctx->pc = 0x70E240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E23Cu;
    // 0x70e240: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E23Cu, 0x70E244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E244u;
label_70e244:
    // 0x70e244: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e248: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x70e248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x70e24c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e24cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e250: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e250u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e254: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e258: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e25c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e260: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E260u;
    SET_GPR_U32(ctx, 31, 0x70E268u);
    ctx->pc = 0x70E264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E260u;
    // 0x70e264: 0xa2030004  sb          $v1, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E260u, 0x70E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E268u;
label_70e268:
    // 0x70e268: 0x512026  xor         $a0, $v0, $s1
    ctx->pc = 0x70e268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e26c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x70e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x70e270: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x70e270u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70e274: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E274u;
    SET_GPR_U32(ctx, 31, 0x70E27Cu);
    ctx->pc = 0x70E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E274u;
    // 0x70e278: 0xa2030014  sb          $v1, 0x14($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E274u, 0x70E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E27Cu;
label_70e27c:
    // 0x70e27c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e280: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E280u;
    SET_GPR_U32(ctx, 31, 0x70E288u);
    ctx->pc = 0x70E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E280u;
    // 0x70e284: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E280u, 0x70E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E288u;
label_70e288:
    // 0x70e288: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e28c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e290: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e294: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e294u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e29c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E29Cu;
        // 0x70e2a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E2A4u;
    // 0x70e2a4: 0x0  nop
    ctx->pc = 0x70e2a4u;
    // NOP
}
