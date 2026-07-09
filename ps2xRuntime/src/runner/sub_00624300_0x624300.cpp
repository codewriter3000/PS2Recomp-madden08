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

// Function: sub_00624300
// Address: 0x624300 - 0x624390
void sub_00624300_0x624300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00624300_0x624300");
#endif

    switch (ctx->pc) {
        case 0x624324u: goto label_624324;
        case 0x624330u: goto label_624330;
        case 0x624360u: goto label_624360;
        case 0x62436cu: goto label_62436c;
        default: break;
    }

    ctx->pc = 0x624300u;

    // 0x624300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x624300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x624304: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x624304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x624308: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x624308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x62430c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x62430cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624310: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x624310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x624314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x624314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x624318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62431c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x62431Cu;
    SET_GPR_U32(ctx, 31, 0x624324u);
    ctx->pc = 0x624320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62431Cu;
    // 0x624320: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x62431Cu, 0x624324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624324u;
label_624324:
    // 0x624324: 0x2445014c  addiu       $a1, $v0, 0x14C
    ctx->pc = 0x624324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 332));
    // 0x624328: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x624328u;
    {
        const bool branch_taken_0x624328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624328u;
        // 0x62432c: 0x3c0600ff  lui         $a2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624328) {
            ctx->pc = 0x624334u;
            goto label_624334;
        }
    }
    ctx->pc = 0x624330u;
label_624330:
    // 0x624330: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x624330u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_624334:
    // 0x624334: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x624334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x624338: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x624338u;
    {
        const bool branch_taken_0x624338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624338u;
        // 0x62433c: 0xb01821  addu        $v1, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624338) {
            ctx->pc = 0x624370u;
            goto label_624370;
        }
    }
    ctx->pc = 0x624340u;
    // 0x624340: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x624340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x624344: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x624344u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x624348: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x624348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x62434c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x62434cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x624350: 0x1482fff7  bne         $a0, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x624350u;
    {
        const bool branch_taken_0x624350 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x624354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624350u;
        // 0x624354: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624350) {
            ctx->pc = 0x624330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624330;
        }
    }
    ctx->pc = 0x624358u;
    // 0x624358: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x624358u;
    SET_GPR_U32(ctx, 31, 0x624360u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x624358u, 0x624360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624360u;
label_624360:
    // 0x624360: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x624360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624364: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x624364u;
    SET_GPR_U32(ctx, 31, 0x62436Cu);
    ctx->pc = 0x624368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624364u;
    // 0x624368: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x624364u, 0x62436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62436Cu;
label_62436c:
    // 0x62436c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62436cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_624370:
    // 0x624370: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x624370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624374: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x624374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x624378: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x624378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62437c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x62437cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x624380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x624380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x624384: 0x3e00008  jr          $ra
    ctx->pc = 0x624384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624384u;
        // 0x624388: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62438Cu;
    // 0x62438c: 0x0  nop
    ctx->pc = 0x62438cu;
    // NOP
}
