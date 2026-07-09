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

// Function: sub_00303150
// Address: 0x303150 - 0x3031d8
void sub_00303150_0x303150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303150_0x303150");
#endif

    switch (ctx->pc) {
        case 0x303180u: goto label_303180;
        case 0x303190u: goto label_303190;
        default: break;
    }

    ctx->pc = 0x303150u;

    // 0x303150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x303150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x303154: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x303154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x303158: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x303158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30315c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x30315cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x303160: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x303160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303164: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x303164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x303168: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x303168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30316c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x30316cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303170: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x303170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x303174: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x303174u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x303178: 0xc0c0b46  jal         func_302D18
    ctx->pc = 0x303178u;
    SET_GPR_U32(ctx, 31, 0x303180u);
    ctx->pc = 0x30317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303178u;
    // 0x30317c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x303178u, 0x303180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303180u;
label_303180:
    // 0x303180: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x303180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x303184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x303184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303188: 0xc0c0bb6  jal         func_302ED8
    ctx->pc = 0x303188u;
    SET_GPR_U32(ctx, 31, 0x303190u);
    ctx->pc = 0x30318Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303188u;
    // 0x30318c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302ED8u, 0x303188u, 0x303190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303190u;
label_303190:
    // 0x303190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x303190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303194: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x303194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x303198: 0x8ca30054  lw          $v1, 0x54($a1)
    ctx->pc = 0x303198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x30319c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x30319cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3031a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3031a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3031a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3031a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3031a8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x3031a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x3031ac: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3031acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x3031b0: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x3031b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x3031b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3031b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3031b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3031b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3031bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3031bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3031c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3031c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3031c4: 0xaca30054  sw          $v1, 0x54($a1)
    ctx->pc = 0x3031c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 3));
    // 0x3031c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3031C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3031CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3031C8u;
        // 0x3031cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3031C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3031D0u;
    // 0x3031d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3031d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3031d4: 0x0  nop
    ctx->pc = 0x3031d4u;
    // NOP
}
