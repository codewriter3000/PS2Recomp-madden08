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

// Function: sub_00249770
// Address: 0x249770 - 0x2497f0
void sub_00249770_0x249770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249770_0x249770");
#endif

    switch (ctx->pc) {
        case 0x2497a0u: goto label_2497a0;
        case 0x2497b0u: goto label_2497b0;
        case 0x2497b8u: goto label_2497b8;
        default: break;
    }

    ctx->pc = 0x249770u;

    // 0x249770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x249770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x249774: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x249774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x249778: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x249778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24977c: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x24977cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x249780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x249780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x249784: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x249784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x249788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24978c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24978Cu;
    {
        const bool branch_taken_0x24978c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24978Cu;
        // 0x249790: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24978c) {
            ctx->pc = 0x2497C0u;
            goto label_2497c0;
        }
    }
    ctx->pc = 0x249794u;
    // 0x249794: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x249794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249798: 0xc0925c6  jal         func_249718
    ctx->pc = 0x249798u;
    SET_GPR_U32(ctx, 31, 0x2497A0u);
    ctx->pc = 0x24979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249798u;
    // 0x24979c: 0xa783e4a4  sh          $v1, -0x1B5C($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960292), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249718u, 0x249798u, 0x2497A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2497A0u;
label_2497a0:
    // 0x2497a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2497a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2497a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497a8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2497A8u;
    SET_GPR_U32(ctx, 31, 0x2497B0u);
    ctx->pc = 0x2497ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2497A8u;
    // 0x2497ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2497A8u, 0x2497B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2497B0u;
label_2497b0:
    // 0x2497b0: 0xc092970  jal         func_24A5C0
    ctx->pc = 0x2497B0u;
    SET_GPR_U32(ctx, 31, 0x2497B8u);
    ctx->pc = 0x24A5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A5C0u, 0x2497B0u, 0x2497B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2497B8u;
label_2497b8:
    // 0x2497b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2497B8u;
    {
        const bool branch_taken_0x2497b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2497BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2497B8u;
        // 0x2497bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2497b8) {
            ctx->pc = 0x2497DCu;
            goto label_2497dc;
        }
    }
    ctx->pc = 0x2497C0u;
label_2497c0:
    // 0x2497c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2497c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2497c4: 0x2446bc40  addiu       $a2, $v0, -0x43C0
    ctx->pc = 0x2497c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949952));
    // 0x2497c8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2497c8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90BC40u));
    // 0x2497cc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2497ccu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90BC41u));
    // 0x2497d0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x2497d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2497d4: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x2497d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2497d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2497d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2497dc:
    // 0x2497dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2497dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2497e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2497e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2497e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2497E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2497E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2497E4u;
        // 0x2497e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2497E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2497ECu;
    // 0x2497ec: 0x0  nop
    ctx->pc = 0x2497ecu;
    // NOP
}
