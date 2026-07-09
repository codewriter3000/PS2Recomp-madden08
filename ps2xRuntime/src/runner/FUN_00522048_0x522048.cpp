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

// Function: FUN_00522048
// Address: 0x522048 - 0x522120
void FUN_00522048_0x522048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522048_0x522048");
#endif

    switch (ctx->pc) {
        case 0x522098u: goto label_522098;
        case 0x5220a8u: goto label_5220a8;
        case 0x5220bcu: goto label_5220bc;
        case 0x5220d8u: goto label_5220d8;
        case 0x5220e4u: goto label_5220e4;
        case 0x5220fcu: goto label_5220fc;
        default: break;
    }

    ctx->pc = 0x522048u;

    // 0x522048: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x522048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52204c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52204cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x522050: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x522050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x522054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x522054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522058: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x522058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52205c: 0x8e230098  lw          $v1, 0x98($s1)
    ctx->pc = 0x52205cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x522060: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x522060u;
    {
        const bool branch_taken_0x522060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x522064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522060u;
        // 0x522064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522060) {
            ctx->pc = 0x522078u;
            goto label_522078;
        }
    }
    ctx->pc = 0x522068u;
    // 0x522068: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x522068u;
    {
        const bool branch_taken_0x522068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522068u;
        // 0x52206c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522068) {
            ctx->pc = 0x5220C4u;
            goto label_5220c4;
        }
    }
    ctx->pc = 0x522070u;
    // 0x522070: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x522070u;
    {
        const bool branch_taken_0x522070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522070u;
        // 0x522074: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522070) {
            ctx->pc = 0x522114u;
            goto label_522114;
        }
    }
    ctx->pc = 0x522078u;
label_522078:
    // 0x522078: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x522078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x52207c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x52207cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x522080: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x522080u;
    {
        const bool branch_taken_0x522080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x522084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522080u;
        // 0x522084: 0x263000b8  addiu       $s0, $s1, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522080) {
            ctx->pc = 0x5220F4u;
            goto label_5220f4;
        }
    }
    ctx->pc = 0x522088u;
    // 0x522088: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x522088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x52208c: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x52208cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x522090: 0xc148928  jal         func_5224A0
    ctx->pc = 0x522090u;
    SET_GPR_U32(ctx, 31, 0x522098u);
    ctx->pc = 0x522094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522090u;
    // 0x522094: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5224A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5224A0u, 0x522090u, 0x522098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522098u;
label_522098:
    // 0x522098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x522098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52209c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52209cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5220a0: 0xc148848  jal         func_522120
    ctx->pc = 0x5220A0u;
    SET_GPR_U32(ctx, 31, 0x5220A8u);
    ctx->pc = 0x5220A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5220A0u;
    // 0x5220a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522120u, 0x5220A0u, 0x5220A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5220A8u;
label_5220a8:
    // 0x5220a8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x5220a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5220ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5220acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5220b0: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x5220b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5220b4: 0xc1ebe1c  jal         func_7AF870
    ctx->pc = 0x5220B4u;
    SET_GPR_U32(ctx, 31, 0x5220BCu);
    ctx->pc = 0x5220B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5220B4u;
    // 0x5220b8: 0xc7ae0008  lwc1        $f14, 0x8($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF870u, 0x5220B4u, 0x5220BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5220BCu;
label_5220bc:
    // 0x5220bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5220BCu;
    {
        const bool branch_taken_0x5220bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5220C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5220BCu;
        // 0x5220c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5220bc) {
            ctx->pc = 0x522110u;
            goto label_522110;
        }
    }
    ctx->pc = 0x5220C4u;
label_5220c4:
    // 0x5220c4: 0x263000b8  addiu       $s0, $s1, 0xB8
    ctx->pc = 0x5220c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
    // 0x5220c8: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x5220c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x5220cc: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x5220ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x5220d0: 0xc148928  jal         func_5224A0
    ctx->pc = 0x5220D0u;
    SET_GPR_U32(ctx, 31, 0x5220D8u);
    ctx->pc = 0x5220D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5220D0u;
    // 0x5220d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5224A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5224A0u, 0x5220D0u, 0x5220D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5220D8u;
label_5220d8:
    // 0x5220d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5220d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5220dc: 0xc1ebd8e  jal         func_7AF638
    ctx->pc = 0x5220DCu;
    SET_GPR_U32(ctx, 31, 0x5220E4u);
    ctx->pc = 0x5220E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5220DCu;
    // 0x5220e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF638u, 0x5220DCu, 0x5220E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5220E4u;
label_5220e4:
    // 0x5220e4: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x5220e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x5220e8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5220e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5220ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5220ECu;
    {
        const bool branch_taken_0x5220ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5220F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5220ECu;
        // 0x5220f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5220ec) {
            ctx->pc = 0x522110u;
            goto label_522110;
        }
    }
    ctx->pc = 0x5220F4u;
label_5220f4:
    // 0x5220f4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5220F4u;
    SET_GPR_U32(ctx, 31, 0x5220FCu);
    ctx->pc = 0x5220F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5220F4u;
    // 0x5220f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5220F4u, 0x5220FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5220FCu;
label_5220fc:
    // 0x5220fc: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x5220fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x522100: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x522100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x522104: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x522104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x522108: 0xae220094  sw          $v0, 0x94($s1)
    ctx->pc = 0x522108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
    // 0x52210c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52210cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_522110:
    // 0x522110: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x522110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_522114:
    // 0x522114: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x522114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x522118: 0x3e00008  jr          $ra
    ctx->pc = 0x522118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522118u;
        // 0x52211c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522120u;
}
