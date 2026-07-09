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

// Function: FUN_0037e220
// Address: 0x37e220 - 0x37e29c
void FUN_0037e220_0x37e220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037e220_0x37e220");
#endif

    switch (ctx->pc) {
        case 0x37e250u: goto label_37e250;
        case 0x37e25cu: goto label_37e25c;
        case 0x37e274u: goto label_37e274;
        case 0x37e288u: goto label_37e288;
        default: break;
    }

    ctx->pc = 0x37e220u;

    // 0x37e220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37e220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37e224: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37e224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37e228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37e228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37e22c: 0x2442eec8  addiu       $v0, $v0, -0x1138
    ctx->pc = 0x37e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962888));
    // 0x37e230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37e230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37e234: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37e234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37e238: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37e238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37e23c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37e23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37e240: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37e240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37e244: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x37e244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x37e248: 0xc0e5a10  jal         func_396840
    ctx->pc = 0x37E248u;
    SET_GPR_U32(ctx, 31, 0x37E250u);
    ctx->pc = 0x37E24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E248u;
    // 0x37e24c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396840u, 0x37E248u, 0x37E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E250u;
label_37e250:
    // 0x37e250: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37e250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x37e254: 0xc0e59f2  jal         func_3967C8
    ctx->pc = 0x37E254u;
    SET_GPR_U32(ctx, 31, 0x37E25Cu);
    ctx->pc = 0x37E258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E254u;
    // 0x37e258: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3967C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3967C8u, 0x37E254u, 0x37E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E25Cu;
label_37e25c:
    // 0x37e25c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37e260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37e264: 0x2442ef58  addiu       $v0, $v0, -0x10A8
    ctx->pc = 0x37e264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963032));
    // 0x37e268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37e268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37e26c: 0xc115cda  jal         func_457368
    ctx->pc = 0x37E26Cu;
    SET_GPR_U32(ctx, 31, 0x37E274u);
    ctx->pc = 0x37E270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E26Cu;
    // 0x37e270: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37E26Cu, 0x37E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E274u;
label_37e274:
    // 0x37e274: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37e274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37e278: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37E278u;
    {
        const bool branch_taken_0x37e278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E278u;
        // 0x37e27c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e278) {
            ctx->pc = 0x37E28Cu;
            goto label_37e28c;
        }
    }
    ctx->pc = 0x37E280u;
    // 0x37e280: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37E280u;
    SET_GPR_U32(ctx, 31, 0x37E288u);
    ctx->pc = 0x37E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E280u;
    // 0x37e284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37E280u, 0x37E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E288u;
label_37e288:
    // 0x37e288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37e288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37e28c:
    // 0x37e28c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37e28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37e290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37e290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37e294: 0x3e00008  jr          $ra
    ctx->pc = 0x37E294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E294u;
        // 0x37e298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37E29Cu;
}
