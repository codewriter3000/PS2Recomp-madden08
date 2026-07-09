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

// Function: sub_00423310
// Address: 0x423310 - 0x423398
void sub_00423310_0x423310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00423310_0x423310");
#endif

    switch (ctx->pc) {
        case 0x423338u: goto label_423338;
        case 0x423348u: goto label_423348;
        case 0x42335cu: goto label_42335c;
        default: break;
    }

    ctx->pc = 0x423310u;

    // 0x423310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x423310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x423314: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x423314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x423318: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x423318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42331c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x42331cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x423320: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x423320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423324: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x423324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x423328: 0x24513a38  addiu       $s1, $v0, 0x3A38
    ctx->pc = 0x423328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x42332c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42332cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x423330: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x423330u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x423334: 0x0  nop
    ctx->pc = 0x423334u;
    // NOP
label_423338:
    // 0x423338: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x423338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42333c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42333cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423340: 0xc10d40c  jal         func_435030
    ctx->pc = 0x423340u;
    SET_GPR_U32(ctx, 31, 0x423348u);
    ctx->pc = 0x423344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423340u;
    // 0x423344: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435030u, 0x423340u, 0x423348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423348u;
label_423348:
    // 0x423348: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x423348u;
    {
        const bool branch_taken_0x423348 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x42334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423348u;
        // 0x42334c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423348) {
            ctx->pc = 0x42335Cu;
            goto label_42335c;
        }
    }
    ctx->pc = 0x423350u;
    // 0x423350: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x423350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x423354: 0xc10d41e  jal         func_435078
    ctx->pc = 0x423354u;
    SET_GPR_U32(ctx, 31, 0x42335Cu);
    ctx->pc = 0x423358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423354u;
    // 0x423358: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435078u, 0x423354u, 0x42335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42335Cu;
label_42335c:
    // 0x42335c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x42335cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x423360: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x423360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x423364: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x423364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x423368: 0x2a040007  slti        $a0, $s0, 0x7
    ctx->pc = 0x423368u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x42336c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x42336cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x423370: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x423370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x423374: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x423374u;
    {
        const bool branch_taken_0x423374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x423378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423374u;
        // 0x423378: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423374) {
            ctx->pc = 0x423338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423338;
        }
    }
    ctx->pc = 0x42337Cu;
    // 0x42337c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42337cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x423380: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x423380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x423384: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x423384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x423388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x423388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42338c: 0x3e00008  jr          $ra
    ctx->pc = 0x42338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42338Cu;
        // 0x423390: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423394u;
    // 0x423394: 0x0  nop
    ctx->pc = 0x423394u;
    // NOP
}
