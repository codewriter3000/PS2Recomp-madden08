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

// Function: sub_00588208
// Address: 0x588208 - 0x588298
void sub_00588208_0x588208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588208_0x588208");
#endif

    switch (ctx->pc) {
        case 0x588250u: goto label_588250;
        case 0x588258u: goto label_588258;
        case 0x588284u: goto label_588284;
        default: break;
    }

    ctx->pc = 0x588208u;

    // 0x588208: 0x8f8294dc  lw          $v0, -0x6B24($gp)
    ctx->pc = 0x588208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x58820c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x58820cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x588210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x588210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x588214: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x588214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x588218: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x588218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x58821c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x588220: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x588220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588224: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x588224u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588228: 0x24a52ab8  addiu       $a1, $a1, 0x2AB8
    ctx->pc = 0x588228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10936));
    // 0x58822c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x58822cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588230: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x588230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x588234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588238: 0x24c66d28  addiu       $a2, $a2, 0x6D28
    ctx->pc = 0x588238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27944));
    // 0x58823c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x58823cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x588240: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x588240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588244: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x588244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x588248: 0xc204754  jal         func_811D50
    ctx->pc = 0x588248u;
    SET_GPR_U32(ctx, 31, 0x588250u);
    ctx->pc = 0x58824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588248u;
    // 0x58824c: 0x2484d970  addiu       $a0, $a0, -0x2690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x588248u, 0x588250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588250u;
label_588250:
    // 0x588250: 0xc162058  jal         func_588160
    ctx->pc = 0x588250u;
    SET_GPR_U32(ctx, 31, 0x588258u);
    ctx->pc = 0x588254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588250u;
    // 0x588254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588160u, 0x588250u, 0x588258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588258u;
label_588258:
    // 0x588258: 0x8f8294dc  lw          $v0, -0x6B24($gp)
    ctx->pc = 0x588258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x58825c: 0x278394e0  addiu       $v1, $gp, -0x6B20
    ctx->pc = 0x58825cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939872));
    // 0x588260: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x588260u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x588264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x588264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588268: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x588268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x58826c: 0x24c630e0  addiu       $a2, $a2, 0x30E0
    ctx->pc = 0x58826cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12512));
    // 0x588270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x588270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x588274: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x588274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x588278: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x588278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58827c: 0xc161b14  jal         func_586C50
    ctx->pc = 0x58827Cu;
    SET_GPR_U32(ctx, 31, 0x588284u);
    ctx->pc = 0x588280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58827Cu;
    // 0x588280: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C50u, 0x58827Cu, 0x588284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588284u;
label_588284:
    // 0x588284: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x588284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58828c: 0x3e00008  jr          $ra
    ctx->pc = 0x58828Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58828Cu;
        // 0x588290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58828Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588294u;
    // 0x588294: 0x0  nop
    ctx->pc = 0x588294u;
    // NOP
}
