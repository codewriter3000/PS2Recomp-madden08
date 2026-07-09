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

// Function: sub_006C22A0
// Address: 0x6c22a0 - 0x6c2318
void sub_006C22A0_0x6c22a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C22A0_0x6c22a0");
#endif

    switch (ctx->pc) {
        case 0x6c22c8u: goto label_6c22c8;
        case 0x6c22f8u: goto label_6c22f8;
        default: break;
    }

    ctx->pc = 0x6c22a0u;

    // 0x6c22a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c22a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c22a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c22a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c22a8: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6c22a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6c22ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c22acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c22b0: 0x8e22c978  lw          $v0, -0x3688($s1)
    ctx->pc = 0x6c22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C978u));
    // 0x6c22b4: 0x2630c978  addiu       $s0, $s1, -0x3688
    ctx->pc = 0x6c22b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953336));
    // 0x6c22b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C22B8u;
    {
        const bool branch_taken_0x6c22b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C22B8u;
        // 0x6c22bc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c22b8) {
            ctx->pc = 0x6C22C8u;
            goto label_6c22c8;
        }
    }
    ctx->pc = 0x6C22C0u;
    // 0x6c22c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C22C0u;
    SET_GPR_U32(ctx, 31, 0x6C22C8u);
    ctx->pc = 0x6C22C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C22C0u;
    // 0x6c22c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C22C0u, 0x6C22C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C22C8u;
label_6c22c8:
    // 0x6c22c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c22c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c22cc: 0xae20c978  sw          $zero, -0x3688($s1)
    ctx->pc = 0x6c22ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294953336), GPR_U32(ctx, 0));
    // 0x6c22d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c22d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c22d4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c22d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c22d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c22d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c22dc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6c22dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6c22e0: 0x24a55f60  addiu       $a1, $a1, 0x5F60
    ctx->pc = 0x6c22e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24416));
    // 0x6c22e4: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x6c22e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c22e8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x6c22e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x6c22ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c22ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c22f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C22F0u;
    SET_GPR_U32(ctx, 31, 0x6C22F8u);
    ctx->pc = 0x6C22F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C22F0u;
    // 0x6c22f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C22F0u, 0x6C22F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C22F8u;
label_6c22f8:
    // 0x6c22f8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6c22f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c22fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c22fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c2300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c2300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c2304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c2304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c2308: 0xaf83baf4  sw          $v1, -0x450C($gp)
    ctx->pc = 0x6c2308u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949620), GPR_U32(ctx, 3));
    // 0x6c230c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C230Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C230Cu;
        // 0x6c2310: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C230Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2314u;
    // 0x6c2314: 0x0  nop
    ctx->pc = 0x6c2314u;
    // NOP
}
