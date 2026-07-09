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

// Function: FUN_002c06f0
// Address: 0x2c06f0 - 0x2c0778
void FUN_002c06f0_0x2c06f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c06f0_0x2c06f0");
#endif

    switch (ctx->pc) {
        case 0x2c0708u: goto label_2c0708;
        case 0x2c0710u: goto label_2c0710;
        case 0x2c0718u: goto label_2c0718;
        case 0x2c0720u: goto label_2c0720;
        case 0x2c0728u: goto label_2c0728;
        case 0x2c0730u: goto label_2c0730;
        case 0x2c0738u: goto label_2c0738;
        case 0x2c0740u: goto label_2c0740;
        case 0x2c0748u: goto label_2c0748;
        case 0x2c0754u: goto label_2c0754;
        case 0x2c0764u: goto label_2c0764;
        default: break;
    }

    ctx->pc = 0x2c06f0u;

    // 0x2c06f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c06f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c06f4: 0x93820699  lbu         $v0, 0x699($gp)
    ctx->pc = 0x2c06f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1689)));
    // 0x2c06f8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2C06F8u;
    {
        const bool branch_taken_0x2c06f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C06FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C06F8u;
        // 0x2c06fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c06f8) {
            ctx->pc = 0x2C0768u;
            goto label_2c0768;
        }
    }
    ctx->pc = 0x2C0700u;
    // 0x2c0700: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x2C0700u;
    SET_GPR_U32(ctx, 31, 0x2C0708u);
    ctx->pc = 0x2C0704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0700u;
    // 0x2c0704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x2C0700u, 0x2C0708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0708u;
label_2c0708:
    // 0x2c0708: 0xc161a4c  jal         func_586930
    ctx->pc = 0x2C0708u;
    SET_GPR_U32(ctx, 31, 0x2C0710u);
    ctx->pc = 0x586930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586930u, 0x2C0708u, 0x2C0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0710u;
label_2c0710:
    // 0x2c0710: 0xc14ec28  jal         func_53B0A0
    ctx->pc = 0x2C0710u;
    SET_GPR_U32(ctx, 31, 0x2C0718u);
    ctx->pc = 0x53B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0A0u, 0x2C0710u, 0x2C0718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0718u;
label_2c0718:
    // 0x2c0718: 0xc160e9c  jal         func_583A70
    ctx->pc = 0x2C0718u;
    SET_GPR_U32(ctx, 31, 0x2C0720u);
    ctx->pc = 0x583A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583A70u, 0x2C0718u, 0x2C0720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0720u;
label_2c0720:
    // 0x2c0720: 0xc160df0  jal         func_5837C0
    ctx->pc = 0x2C0720u;
    SET_GPR_U32(ctx, 31, 0x2C0728u);
    ctx->pc = 0x5837C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5837C0u, 0x2C0720u, 0x2C0728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0728u;
label_2c0728:
    // 0x2c0728: 0xc162bc6  jal         func_58AF18
    ctx->pc = 0x2C0728u;
    SET_GPR_U32(ctx, 31, 0x2C0730u);
    ctx->pc = 0x58AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AF18u, 0x2C0728u, 0x2C0730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0730u;
label_2c0730:
    // 0x2c0730: 0xc1622ec  jal         func_588BB0
    ctx->pc = 0x2C0730u;
    SET_GPR_U32(ctx, 31, 0x2C0738u);
    ctx->pc = 0x588BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588BB0u, 0x2C0730u, 0x2C0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0738u;
label_2c0738:
    // 0x2c0738: 0xc062e52  jal         func_18B948
    ctx->pc = 0x2C0738u;
    SET_GPR_U32(ctx, 31, 0x2C0740u);
    ctx->pc = 0x18B948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B948u, 0x2C0738u, 0x2C0740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0740u;
label_2c0740:
    // 0x2c0740: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x2C0740u;
    SET_GPR_U32(ctx, 31, 0x2C0748u);
    ctx->pc = 0x2C0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0740u;
    // 0x2c0744: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x2C0740u, 0x2C0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0748u;
label_2c0748:
    // 0x2c0748: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x2c0748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x2c074c: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x2C074Cu;
    SET_GPR_U32(ctx, 31, 0x2C0754u);
    ctx->pc = 0x2C0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C074Cu;
    // 0x2c0750: 0x24842088  addiu       $a0, $a0, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x2C074Cu, 0x2C0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0754u;
label_2c0754:
    // 0x2c0754: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0754u;
    {
        const bool branch_taken_0x2c0754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0754) {
            ctx->pc = 0x2C0758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0754u;
            // 0x2c0758: 0xaf8006a0  sw          $zero, 0x6A0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 1696), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0768u;
            goto label_2c0768;
        }
    }
    ctx->pc = 0x2C075Cu;
    // 0x2c075c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x2C075Cu;
    SET_GPR_U32(ctx, 31, 0x2C0764u);
    ctx->pc = 0x2C0760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C075Cu;
    // 0x2c0760: 0x8f8406a0  lw          $a0, 0x6A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x2C075Cu, 0x2C0764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0764u;
label_2c0764:
    // 0x2c0764: 0xaf8006a0  sw          $zero, 0x6A0($gp)
    ctx->pc = 0x2c0764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1696), GPR_U32(ctx, 0));
label_2c0768:
    // 0x2c0768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c076c: 0xa3800699  sb          $zero, 0x699($gp)
    ctx->pc = 0x2c076cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1689), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c0770: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0770u;
        // 0x2c0774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0778u;
}
