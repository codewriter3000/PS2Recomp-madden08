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

// Function: FUN_0082ef98
// Address: 0x82ef98 - 0x82f080
void FUN_0082ef98_0x82ef98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082ef98_0x82ef98");
#endif

    switch (ctx->pc) {
        case 0x82efb0u: goto label_82efb0;
        case 0x82efc0u: goto label_82efc0;
        case 0x82efe4u: goto label_82efe4;
        case 0x82eff0u: goto label_82eff0;
        case 0x82f000u: goto label_82f000;
        case 0x82f028u: goto label_82f028;
        case 0x82f034u: goto label_82f034;
        case 0x82f048u: goto label_82f048;
        case 0x82f054u: goto label_82f054;
        default: break;
    }

    ctx->pc = 0x82ef98u;

    // 0x82ef98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82ef9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82ef9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82efa0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82efa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82efa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82efa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82efa8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EFA8u;
    SET_GPR_U32(ctx, 31, 0x82EFB0u);
    ctx->pc = 0x82EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFA8u;
    // 0x82efac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EFA8u, 0x82EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFB0u;
label_82efb0:
    // 0x82efb0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x82EFB0u;
    {
        const bool branch_taken_0x82efb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EFB0u;
        // 0x82efb4: 0xae020850  sw          $v0, 0x850($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82efb0) {
            ctx->pc = 0x82EFE4u;
            goto label_82efe4;
        }
    }
    ctx->pc = 0x82EFB8u;
    // 0x82efb8: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EFB8u;
    SET_GPR_U32(ctx, 31, 0x82EFC0u);
    ctx->pc = 0x82EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFB8u;
    // 0x82efbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EFB8u, 0x82EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFC0u;
label_82efc0:
    // 0x82efc0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82efc4: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x82efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x82efc8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82efc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82efcc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82efccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82efd0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82efd0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82efd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82efd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82efd8: 0xae03082c  sw          $v1, 0x82C($s0)
    ctx->pc = 0x82efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    // 0x82efdc: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EFDCu;
    SET_GPR_U32(ctx, 31, 0x82EFE4u);
    ctx->pc = 0x82EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFDCu;
    // 0x82efe0: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EFDCu, 0x82EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFE4u;
label_82efe4:
    // 0x82efe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82efe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82efe8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EFE8u;
    SET_GPR_U32(ctx, 31, 0x82EFF0u);
    ctx->pc = 0x82EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFE8u;
    // 0x82efec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EFE8u, 0x82EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EFF0u;
label_82eff0:
    // 0x82eff0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x82EFF0u;
    {
        const bool branch_taken_0x82eff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EFF0u;
        // 0x82eff4: 0xae020854  sw          $v0, 0x854($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eff0) {
            ctx->pc = 0x82F028u;
            goto label_82f028;
        }
    }
    ctx->pc = 0x82EFF8u;
    // 0x82eff8: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82EFF8u;
    SET_GPR_U32(ctx, 31, 0x82F000u);
    ctx->pc = 0x82EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EFF8u;
    // 0x82effc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82EFF8u, 0x82F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F000u;
label_82f000:
    // 0x82f000: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82f000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82f004: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x82f004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x82f008: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82f008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82f00c: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x82f00cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x82f010: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82f010u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82f014: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82f014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82f018: 0xae04082c  sw          $a0, 0x82C($s0)
    ctx->pc = 0x82f018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 4));
    // 0x82f01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f020: 0xc20bd1e  jal         func_82F478
    ctx->pc = 0x82F020u;
    SET_GPR_U32(ctx, 31, 0x82F028u);
    ctx->pc = 0x82F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F020u;
    // 0x82f024: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F478u, 0x82F020u, 0x82F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F028u;
label_82f028:
    // 0x82f028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f02c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F02Cu;
    SET_GPR_U32(ctx, 31, 0x82F034u);
    ctx->pc = 0x82F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F02Cu;
    // 0x82f030: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F02Cu, 0x82F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F034u;
label_82f034:
    // 0x82f034: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82F034u;
    {
        const bool branch_taken_0x82f034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F034u;
        // 0x82f038: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f034) {
            ctx->pc = 0x82F048u;
            goto label_82f048;
        }
    }
    ctx->pc = 0x82F03Cu;
    // 0x82f03c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f040: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82F040u;
    SET_GPR_U32(ctx, 31, 0x82F048u);
    ctx->pc = 0x82F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F040u;
    // 0x82f044: 0x24a52fd8  addiu       $a1, $a1, 0x2FD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82F040u, 0x82F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F048u;
label_82f048:
    // 0x82f048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f04c: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82F04Cu;
    SET_GPR_U32(ctx, 31, 0x82F054u);
    ctx->pc = 0x82F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F04Cu;
    // 0x82f050: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82F04Cu, 0x82F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82F054u;
label_82f054:
    // 0x82f054: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82F054u;
    {
        const bool branch_taken_0x82f054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F054u;
        // 0x82f058: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82f054) {
            ctx->pc = 0x82F074u;
            goto label_82f074;
        }
    }
    ctx->pc = 0x82F05Cu;
    // 0x82f05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82f05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82f060: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82f060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82f064: 0x24a53000  addiu       $a1, $a1, 0x3000
    ctx->pc = 0x82f064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12288));
    // 0x82f068: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f06c: 0x820aa88  j           func_82AA20
    ctx->pc = 0x82F06Cu;
    ctx->pc = 0x82F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82F06Cu;
    // 0x82f070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    sub_0082AA20_0x82aa20(rdram, ctx, runtime); return;
    ctx->pc = 0x82F074u;
label_82f074:
    // 0x82f074: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82f074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82f078: 0x3e00008  jr          $ra
    ctx->pc = 0x82F078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82F078u;
        // 0x82f07c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82F078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82F080u;
}
