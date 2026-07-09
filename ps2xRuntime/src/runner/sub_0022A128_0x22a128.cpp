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

// Function: sub_0022A128
// Address: 0x22a128 - 0x22a1a0
void sub_0022A128_0x22a128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A128_0x22a128");
#endif

    switch (ctx->pc) {
        case 0x22a170u: goto label_22a170;
        case 0x22a178u: goto label_22a178;
        case 0x22a180u: goto label_22a180;
        case 0x22a188u: goto label_22a188;
        default: break;
    }

    ctx->pc = 0x22a128u;

    // 0x22a128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22a12c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22a130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22a130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22a134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22a134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22a138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22a138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a13c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22A13Cu;
    {
        const bool branch_taken_0x22a13c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x22A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A13Cu;
        // 0x22a140: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a13c) {
            ctx->pc = 0x22A178u;
            goto label_22a178;
        }
    }
    ctx->pc = 0x22A144u;
    // 0x22a144: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x22a144u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22a148: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a14c: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x22a14cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x22a150: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x22a150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x22a154: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x22a154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x22a158: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x22a158u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22a15c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22a15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22a160: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x22a160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x22a164: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x22a164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22a168: 0xc0743c0  jal         func_1D0F00
    ctx->pc = 0x22A168u;
    SET_GPR_U32(ctx, 31, 0x22A170u);
    ctx->pc = 0x22A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A168u;
    // 0x22a16c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F00u, 0x22A168u, 0x22A170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A170u;
label_22a170:
    // 0x22a170: 0xc08ac54  jal         func_22B150
    ctx->pc = 0x22A170u;
    SET_GPR_U32(ctx, 31, 0x22A178u);
    ctx->pc = 0x22A174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A170u;
    // 0x22a174: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B150u, 0x22A170u, 0x22A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A178u;
label_22a178:
    // 0x22a178: 0xc08a734  jal         func_229CD0
    ctx->pc = 0x22A178u;
    SET_GPR_U32(ctx, 31, 0x22A180u);
    ctx->pc = 0x229CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229CD0u, 0x22A178u, 0x22A180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A180u;
label_22a180:
    // 0x22a180: 0xc08a7e6  jal         func_229F98
    ctx->pc = 0x22A180u;
    SET_GPR_U32(ctx, 31, 0x22A188u);
    ctx->pc = 0x22A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A180u;
    // 0x22a184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F98u, 0x22A180u, 0x22A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A188u;
label_22a188:
    // 0x22a188: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22a188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a18c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22a18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22a190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a194: 0x3e00008  jr          $ra
    ctx->pc = 0x22A194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A194u;
        // 0x22a198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A19Cu;
    // 0x22a19c: 0x0  nop
    ctx->pc = 0x22a19cu;
    // NOP
}
