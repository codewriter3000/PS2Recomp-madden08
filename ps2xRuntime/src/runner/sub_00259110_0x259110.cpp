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

// Function: sub_00259110
// Address: 0x259110 - 0x2591b0
void sub_00259110_0x259110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259110_0x259110");
#endif

    switch (ctx->pc) {
        case 0x259158u: goto label_259158;
        case 0x259188u: goto label_259188;
        case 0x259198u: goto label_259198;
        default: break;
    }

    ctx->pc = 0x259110u;

    // 0x259110: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x259110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x259114: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x259114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259118: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x259118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x25911c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25911cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x259120: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x259120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x259124: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x259124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259128: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x259128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x25912c: 0x1502000c  bne         $t0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x25912Cu;
    {
        const bool branch_taken_0x25912c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x259130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25912Cu;
        // 0x259130: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25912c) {
            ctx->pc = 0x259160u;
            goto label_259160;
        }
    }
    ctx->pc = 0x259134u;
    // 0x259134: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x259134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x259138: 0x8c422eb8  lw          $v0, 0x2EB8($v0)
    ctx->pc = 0x259138u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EB8u));
    // 0x25913c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25913Cu;
    {
        const bool branch_taken_0x25913c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x259140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25913Cu;
        // 0x259140: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25913c) {
            ctx->pc = 0x259164u;
            goto label_259164;
        }
    }
    ctx->pc = 0x259144u;
    // 0x259144: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x259144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x259148: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x259148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25914c: 0x24a5bef0  addiu       $a1, $a1, -0x4110
    ctx->pc = 0x25914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950640));
    // 0x259150: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259150u;
    SET_GPR_U32(ctx, 31, 0x259158u);
    ctx->pc = 0x259154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259150u;
    // 0x259154: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259150u, 0x259158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259158u;
label_259158:
    // 0x259158: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x259158u;
    {
        const bool branch_taken_0x259158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259158u;
        // 0x25915c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259158) {
            ctx->pc = 0x25918Cu;
            goto label_25918c;
        }
    }
    ctx->pc = 0x259160u;
label_259160:
    // 0x259160: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x259160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_259164:
    // 0x259164: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x259164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x259168: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x259168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x25916c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25916cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x259170: 0x244274a0  addiu       $v0, $v0, 0x74A0
    ctx->pc = 0x259170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29856));
    // 0x259174: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x259174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259178: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x259178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25917c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25917cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259180: 0xc1a12fc  jal         func_684BF0
    ctx->pc = 0x259180u;
    SET_GPR_U32(ctx, 31, 0x259188u);
    ctx->pc = 0x259184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259180u;
    // 0x259184: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BF0u, 0x259180u, 0x259188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259188u;
label_259188:
    // 0x259188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25918c:
    // 0x25918c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25918cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259190u;
    SET_GPR_U32(ctx, 31, 0x259198u);
    ctx->pc = 0x259194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259190u;
    // 0x259194: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259190u, 0x259198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259198u;
label_259198:
    // 0x259198: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x259198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x25919c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x25919cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2591a0: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2591a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2591a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2591A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2591A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2591A4u;
        // 0x2591a8: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2591A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2591ACu;
    // 0x2591ac: 0x0  nop
    ctx->pc = 0x2591acu;
    // NOP
}
