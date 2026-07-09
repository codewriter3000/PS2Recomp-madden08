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

// Function: sub_00492138
// Address: 0x492138 - 0x4921c8
void sub_00492138_0x492138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492138_0x492138");
#endif

    switch (ctx->pc) {
        case 0x492164u: goto label_492164;
        case 0x49218cu: goto label_49218c;
        case 0x49219cu: goto label_49219c;
        default: break;
    }

    ctx->pc = 0x492138u;

    // 0x492138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x492138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49213c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x49213cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x492140: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x492140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x492144: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x492144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x492148: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x492148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49214c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49214cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x492150: 0x24524e00  addiu       $s2, $v0, 0x4E00
    ctx->pc = 0x492150u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 19968));
    // 0x492154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x492154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x492158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x492158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49215c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x49215Cu;
    SET_GPR_U32(ctx, 31, 0x492164u);
    ctx->pc = 0x492160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49215Cu;
    // 0x492160: 0xa2510028  sb          $s1, 0x28($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x49215Cu, 0x492164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492164u;
label_492164:
    // 0x492164: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x492164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x492168: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x492168u;
    {
        const bool branch_taken_0x492168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x492168) {
            ctx->pc = 0x49216Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492168u;
            // 0x49216c: 0xa38089f8  sb          $zero, -0x7608($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937080), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4921A4u;
            goto label_4921a4;
        }
    }
    ctx->pc = 0x492170u;
    // 0x492170: 0x3c060049  lui         $a2, 0x49
    ctx->pc = 0x492170u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)73 << 16));
    // 0x492174: 0xa39189f8  sb          $s1, -0x7608($gp)
    ctx->pc = 0x492174u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937080), (uint8_t)GPR_U32(ctx, 17));
    // 0x492178: 0x24c61e68  addiu       $a2, $a2, 0x1E68
    ctx->pc = 0x492178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7784));
    // 0x49217c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492180: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x492180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x492184: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x492184u;
    SET_GPR_U32(ctx, 31, 0x49218Cu);
    ctx->pc = 0x492188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492184u;
    // 0x492188: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x492184u, 0x49218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49218Cu;
label_49218c:
    // 0x49218c: 0xaf9089fc  sw          $s0, -0x7604($gp)
    ctx->pc = 0x49218cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 16));
    // 0x492190: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x492190u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x492194: 0xc124702  jal         func_491C08
    ctx->pc = 0x492194u;
    SET_GPR_U32(ctx, 31, 0x49219Cu);
    ctx->pc = 0x492198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492194u;
    // 0x492198: 0xa38089f9  sb          $zero, -0x7607($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937081), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491C08u, 0x492194u, 0x49219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49219Cu;
label_49219c:
    // 0x49219c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49219Cu;
    {
        const bool branch_taken_0x49219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4921A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49219Cu;
        // 0x4921a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49219c) {
            ctx->pc = 0x4921B0u;
            goto label_4921b0;
        }
    }
    ctx->pc = 0x4921A4u;
label_4921a4:
    // 0x4921a4: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x4921a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
    // 0x4921a8: 0xa38089f9  sb          $zero, -0x7607($gp)
    ctx->pc = 0x4921a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937081), (uint8_t)GPR_U32(ctx, 0));
    // 0x4921ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4921acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4921b0:
    // 0x4921b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4921b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4921b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4921b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4921b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4921b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4921bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4921BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4921C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4921BCu;
        // 0x4921c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4921BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4921C4u;
    // 0x4921c4: 0x0  nop
    ctx->pc = 0x4921c4u;
    // NOP
}
