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

// Function: FUN_00808258
// Address: 0x808258 - 0x8082c8
void FUN_00808258_0x808258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00808258_0x808258");
#endif

    switch (ctx->pc) {
        case 0x808274u: goto label_808274;
        case 0x808284u: goto label_808284;
        case 0x808290u: goto label_808290;
        case 0x808298u: goto label_808298;
        case 0x8082b4u: goto label_8082b4;
        default: break;
    }

    ctx->pc = 0x808258u;

    // 0x808258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x808258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x80825c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x80825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x808260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x808260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x808264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x808264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x808268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x808268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80826c: 0xc2024d2  jal         func_809348
    ctx->pc = 0x80826Cu;
    SET_GPR_U32(ctx, 31, 0x808274u);
    ctx->pc = 0x808270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80826Cu;
    // 0x808270: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x80826Cu, 0x808274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808274u;
label_808274:
    // 0x808274: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x808274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x808278: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x808278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x80827c: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x80827Cu;
    SET_GPR_U32(ctx, 31, 0x808284u);
    ctx->pc = 0x808280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80827Cu;
    // 0x808280: 0x2484d660  addiu       $a0, $a0, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x80827Cu, 0x808284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808284u;
label_808284:
    // 0x808284: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x808284u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x808288: 0xc201270  jal         func_8049C0
    ctx->pc = 0x808288u;
    SET_GPR_U32(ctx, 31, 0x808290u);
    ctx->pc = 0x80828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808288u;
    // 0x80828c: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x808288u, 0x808290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808290u;
label_808290:
    // 0x808290: 0xc201270  jal         func_8049C0
    ctx->pc = 0x808290u;
    SET_GPR_U32(ctx, 31, 0x808298u);
    ctx->pc = 0x808294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x808290u;
    // 0x808294: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x808290u, 0x808298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x808298u;
label_808298:
    // 0x808298: 0x92060049  lbu         $a2, 0x49($s0)
    ctx->pc = 0x808298u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x80829c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x80829cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8082a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8082a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8082a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8082a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8082a8: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x8082a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x8082ac: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x8082ACu;
    SET_GPR_U32(ctx, 31, 0x8082B4u);
    ctx->pc = 0x8082B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8082ACu;
    // 0x8082b0: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x8082ACu, 0x8082B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8082B4u;
label_8082b4:
    // 0x8082b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8082b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8082b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8082b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8082bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8082bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8082c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8082C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8082C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8082C0u;
        // 0x8082c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8082C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8082C8u;
}
