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

// Function: FUN_005591b0
// Address: 0x5591b0 - 0x559288
void FUN_005591b0_0x5591b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005591b0_0x5591b0");
#endif

    switch (ctx->pc) {
        case 0x5591d0u: goto label_5591d0;
        case 0x5591d8u: goto label_5591d8;
        case 0x55924cu: goto label_55924c;
        case 0x559274u: goto label_559274;
        default: break;
    }

    ctx->pc = 0x5591b0u;

    // 0x5591b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5591b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5591b4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5591b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5591b8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5591b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5591bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5591bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5591c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5591c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5591c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5591c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5591c8: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x5591C8u;
    SET_GPR_U32(ctx, 31, 0x5591D0u);
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x5591C8u, 0x5591D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5591D0u;
label_5591d0:
    // 0x5591d0: 0xc11f38e  jal         func_47CE38
    ctx->pc = 0x5591D0u;
    SET_GPR_U32(ctx, 31, 0x5591D8u);
    ctx->pc = 0x47CE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE38u, 0x5591D0u, 0x5591D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5591D8u;
label_5591d8:
    // 0x5591d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5591d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5591dc: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x5591dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x5591e0: 0x344297ff  ori         $v0, $v0, 0x97FF
    ctx->pc = 0x5591e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38911);
    // 0x5591e4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x5591e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5591e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5591E8u;
    {
        const bool branch_taken_0x5591e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5591ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5591E8u;
        // 0x5591ec: 0x8f858fd8  lw          $a1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5591e8) {
            ctx->pc = 0x559218u;
            goto label_559218;
        }
    }
    ctx->pc = 0x5591F0u;
    // 0x5591f0: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x5591f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x5591f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5591f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5591f8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x5591f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x5591fc: 0xa0a3011d  sb          $v1, 0x11D($a1)
    ctx->pc = 0x5591fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 285), (uint8_t)GPR_U32(ctx, 3));
    // 0x559200: 0x24c4cde8  addiu       $a0, $a2, -0x3218
    ctx->pc = 0x559200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954472));
    // 0x559204: 0x3442cc00  ori         $v0, $v0, 0xCC00
    ctx->pc = 0x559204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52224);
    // 0x559208: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x559208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55920c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x55920cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91CDF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDF4u, _value); } while (0);
    // 0x559210: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x559210u;
    {
        const bool branch_taken_0x559210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x559214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559210u;
        // 0x559214: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559210) {
            ctx->pc = 0x559234u;
            goto label_559234;
        }
    }
    ctx->pc = 0x559218u;
label_559218:
    // 0x559218: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x559218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55921c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x55921cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x559220: 0x2464cde8  addiu       $a0, $v1, -0x3218
    ctx->pc = 0x559220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954472));
    // 0x559224: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x559224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559228: 0xa040011d  sb          $zero, 0x11D($v0)
    ctx->pc = 0x559228u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 285), (uint8_t)GPR_U32(ctx, 0));
    // 0x55922c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x55922cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDF4u, _value); } while (0);
    // 0x559230: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x559230u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDECu, _value); } while (0);
label_559234:
    // 0x559234: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x559234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559238: 0x9043011d  lbu         $v1, 0x11D($v0)
    ctx->pc = 0x559238u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 285)));
    // 0x55923c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x55923Cu;
    {
        const bool branch_taken_0x55923c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55923c) {
            ctx->pc = 0x55926Cu;
            goto label_55926c;
        }
    }
    ctx->pc = 0x559244u;
    // 0x559244: 0xc11f386  jal         func_47CE18
    ctx->pc = 0x559244u;
    SET_GPR_U32(ctx, 31, 0x55924Cu);
    ctx->pc = 0x47CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE18u, 0x559244u, 0x55924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55924Cu;
label_55924c:
    // 0x55924c: 0x2604cde8  addiu       $a0, $s0, -0x3218
    ctx->pc = 0x55924cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954472));
    // 0x559250: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x559250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x559254: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x559254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x559258: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x559258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x55925c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x55925cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x559260: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x559260u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x559264: 0xae02cde8  sw          $v0, -0x3218($s0)
    ctx->pc = 0x559264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294954472), GPR_U32(ctx, 2));
    // 0x559268: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x559268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_55926c:
    // 0x55926c: 0xc156464  jal         func_559190
    ctx->pc = 0x55926Cu;
    SET_GPR_U32(ctx, 31, 0x559274u);
    ctx->pc = 0x559190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559190u, 0x55926Cu, 0x559274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559274u;
label_559274:
    // 0x559274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x559274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x559278: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x559278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55927c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55927cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x559280: 0x3e00008  jr          $ra
    ctx->pc = 0x559280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559280u;
        // 0x559284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559288u;
}
