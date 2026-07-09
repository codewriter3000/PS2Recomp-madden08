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

// Function: sub_00219770
// Address: 0x219770 - 0x219818
void sub_00219770_0x219770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219770_0x219770");
#endif

    switch (ctx->pc) {
        case 0x2197e0u: goto label_2197e0;
        case 0x2197fcu: goto label_2197fc;
        default: break;
    }

    ctx->pc = 0x219770u;

    // 0x219770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219774: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x219774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x219778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21977c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x21977cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219784: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x219784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x219788: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x219788u;
    {
        const bool branch_taken_0x219788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219788u;
        // 0x21978c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219788) {
            ctx->pc = 0x2197E8u;
            goto label_2197e8;
        }
    }
    ctx->pc = 0x219790u;
    // 0x219790: 0x3c024554  lui         $v0, 0x4554
    ctx->pc = 0x219790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17748 << 16));
    // 0x219794: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x219794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x219798: 0x34425845  ori         $v0, $v0, 0x5845
    ctx->pc = 0x219798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22597);
    // 0x21979c: 0x24830320  addiu       $v1, $a0, 0x320
    ctx->pc = 0x21979cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 800));
    // 0x2197a0: 0xac820320  sw          $v0, 0x320($a0)
    ctx->pc = 0x2197a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x940320u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940320u, _value); } while (0);
    // 0x2197a4: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x2197a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x2197a8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2197a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x940324u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940324u, _value); } while (0);
    // 0x2197ac: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x2197acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x2197b0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x2197b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x2197b4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2197b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197b8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2197b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2197bc: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x2197bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x2197c0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2197c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x940328u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940328u, _value); } while (0);
    // 0x2197c4: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x2197c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x2197c8: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x2197c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x940330u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940330u, _value); } while (0);
    // 0x2197cc: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x2197ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x94032Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94032Cu, _value); } while (0);
    // 0x2197d0: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x2197d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x940334u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940334u, _value); } while (0);
    // 0x2197d4: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2197d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2197d8: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x2197D8u;
    SET_GPR_U32(ctx, 31, 0x2197E0u);
    ctx->pc = 0x2197DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197D8u;
    // 0x2197dc: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x2197D8u, 0x2197E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197E0u;
label_2197e0:
    // 0x2197e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2197E0u;
    {
        const bool branch_taken_0x2197e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2197E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2197E0u;
        // 0x2197e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2197e0) {
            ctx->pc = 0x219804u;
            goto label_219804;
        }
    }
    ctx->pc = 0x2197E8u;
label_2197e8:
    // 0x2197e8: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x2197e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x2197ec: 0x3c044554  lui         $a0, 0x4554
    ctx->pc = 0x2197ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17748 << 16));
    // 0x2197f0: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x2197f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197f4: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x2197F4u;
    SET_GPR_U32(ctx, 31, 0x2197FCu);
    ctx->pc = 0x2197F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2197F4u;
    // 0x2197f8: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x2197F4u, 0x2197FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2197FCu;
label_2197fc:
    // 0x2197fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2197fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219800: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x219800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_219804:
    // 0x219804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219808: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21980c: 0x3e00008  jr          $ra
    ctx->pc = 0x21980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21980Cu;
        // 0x219810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219814u;
    // 0x219814: 0x0  nop
    ctx->pc = 0x219814u;
    // NOP
}
