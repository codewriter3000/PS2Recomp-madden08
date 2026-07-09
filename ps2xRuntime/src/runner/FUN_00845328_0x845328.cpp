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

// Function: FUN_00845328
// Address: 0x845328 - 0x845400
void FUN_00845328_0x845328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00845328_0x845328");
#endif

    switch (ctx->pc) {
        case 0x845340u: goto label_845340;
        case 0x845354u: goto label_845354;
        case 0x845378u: goto label_845378;
        case 0x845394u: goto label_845394;
        case 0x84539cu: goto label_84539c;
        case 0x8453a4u: goto label_8453a4;
        case 0x8453acu: goto label_8453ac;
        case 0x8453bcu: goto label_8453bc;
        case 0x8453c4u: goto label_8453c4;
        case 0x8453ccu: goto label_8453cc;
        case 0x8453d4u: goto label_8453d4;
        case 0x8453dcu: goto label_8453dc;
        default: break;
    }

    ctx->pc = 0x845328u;

    // 0x845328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x845328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x84532c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x84532cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x845330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x845330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x845334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x845334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x845338: 0xc2116b8  jal         func_845AE0
    ctx->pc = 0x845338u;
    SET_GPR_U32(ctx, 31, 0x845340u);
    ctx->pc = 0x84533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845338u;
    // 0x84533c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845AE0u, 0x845338u, 0x845340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845340u;
label_845340:
    // 0x845340: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x845340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x845344: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x845344u;
    {
        const bool branch_taken_0x845344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845344u;
        // 0x845348: 0x3c110098  lui         $s1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845344) {
            ctx->pc = 0x84536Cu;
            goto label_84536c;
        }
    }
    ctx->pc = 0x84534Cu;
    // 0x84534c: 0xc2116b8  jal         func_845AE0
    ctx->pc = 0x84534Cu;
    SET_GPR_U32(ctx, 31, 0x845354u);
    ctx->pc = 0x845350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84534Cu;
    // 0x845350: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x845AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x845AE0u, 0x84534Cu, 0x845354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845354u;
label_845354:
    // 0x845354: 0xaf825bc8  sw          $v0, 0x5BC8($gp)
    ctx->pc = 0x845354u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23496), GPR_U32(ctx, 2));
    // 0x845358: 0xa7805bb0  sh          $zero, 0x5BB0($gp)
    ctx->pc = 0x845358u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23472), (uint16_t)GPR_U32(ctx, 0));
    // 0x84535c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x84535cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845360: 0xaf805bb4  sw          $zero, 0x5BB4($gp)
    ctx->pc = 0x845360u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23476), GPR_U32(ctx, 0));
    // 0x845364: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x845364u;
    {
        const bool branch_taken_0x845364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x845368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845364u;
        // 0x845368: 0xaf805b38  sw          $zero, 0x5B38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845364) {
            ctx->pc = 0x8453ECu;
            goto label_8453ec;
        }
    }
    ctx->pc = 0x84536Cu;
label_84536c:
    // 0x84536c: 0x2631c230  addiu       $s1, $s1, -0x3DD0
    ctx->pc = 0x84536cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951472));
    // 0x845370: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x845370u;
    SET_GPR_U32(ctx, 31, 0x845378u);
    ctx->pc = 0x845374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845370u;
    // 0x845374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x845370u, 0x845378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845378u;
label_845378:
    // 0x845378: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x845378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x84537c: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x84537cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x845380: 0x24425ae0  addiu       $v0, $v0, 0x5AE0
    ctx->pc = 0x845380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23264));
    // 0x845384: 0x26104870  addiu       $s0, $s0, 0x4870
    ctx->pc = 0x845384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18544));
    // 0x845388: 0xaf825b64  sw          $v0, 0x5B64($gp)
    ctx->pc = 0x845388u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23396), GPR_U32(ctx, 2));
    // 0x84538c: 0xc211896  jal         func_846258
    ctx->pc = 0x84538Cu;
    SET_GPR_U32(ctx, 31, 0x845394u);
    ctx->pc = 0x845390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84538Cu;
    // 0x845390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846258u, 0x84538Cu, 0x845394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845394u;
label_845394:
    // 0x845394: 0xc2118d0  jal         func_846340
    ctx->pc = 0x845394u;
    SET_GPR_U32(ctx, 31, 0x84539Cu);
    ctx->pc = 0x845398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845394u;
    // 0x845398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x845394u, 0x84539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84539Cu;
label_84539c:
    // 0x84539c: 0xc2118fa  jal         func_8463E8
    ctx->pc = 0x84539Cu;
    SET_GPR_U32(ctx, 31, 0x8453A4u);
    ctx->pc = 0x8453A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84539Cu;
    // 0x8453a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8463E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8463E8u, 0x84539Cu, 0x8453A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453A4u;
label_8453a4:
    // 0x8453a4: 0xc211938  jal         func_8464E0
    ctx->pc = 0x8453A4u;
    SET_GPR_U32(ctx, 31, 0x8453ACu);
    ctx->pc = 0x8453A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453A4u;
    // 0x8453a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8464E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8464E0u, 0x8453A4u, 0x8453ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453ACu;
label_8453ac:
    // 0x8453ac: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x8453acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x8453b0: 0x26104880  addiu       $s0, $s0, 0x4880
    ctx->pc = 0x8453b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18560));
    // 0x8453b4: 0xc211896  jal         func_846258
    ctx->pc = 0x8453B4u;
    SET_GPR_U32(ctx, 31, 0x8453BCu);
    ctx->pc = 0x8453B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453B4u;
    // 0x8453b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846258u, 0x8453B4u, 0x8453BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453BCu;
label_8453bc:
    // 0x8453bc: 0xc2118d0  jal         func_846340
    ctx->pc = 0x8453BCu;
    SET_GPR_U32(ctx, 31, 0x8453C4u);
    ctx->pc = 0x8453C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453BCu;
    // 0x8453c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846340u, 0x8453BCu, 0x8453C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453C4u;
label_8453c4:
    // 0x8453c4: 0xc2118fa  jal         func_8463E8
    ctx->pc = 0x8453C4u;
    SET_GPR_U32(ctx, 31, 0x8453CCu);
    ctx->pc = 0x8453C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453C4u;
    // 0x8453c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8463E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8463E8u, 0x8453C4u, 0x8453CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453CCu;
label_8453cc:
    // 0x8453cc: 0xc211938  jal         func_8464E0
    ctx->pc = 0x8453CCu;
    SET_GPR_U32(ctx, 31, 0x8453D4u);
    ctx->pc = 0x8453D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453CCu;
    // 0x8453d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8464E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8464E0u, 0x8453CCu, 0x8453D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453D4u;
label_8453d4:
    // 0x8453d4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x8453D4u;
    SET_GPR_U32(ctx, 31, 0x8453DCu);
    ctx->pc = 0x8453D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8453D4u;
    // 0x8453d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x8453D4u, 0x8453DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8453DCu;
label_8453dc:
    // 0x8453dc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x8453dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x8453e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8453e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8453e4: 0x24635400  addiu       $v1, $v1, 0x5400
    ctx->pc = 0x8453e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21504));
    // 0x8453e8: 0xaf835b38  sw          $v1, 0x5B38($gp)
    ctx->pc = 0x8453e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23352), GPR_U32(ctx, 3));
label_8453ec:
    // 0x8453ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8453ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8453f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8453f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8453f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8453f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8453f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8453F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8453FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8453F8u;
        // 0x8453fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8453F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845400u;
}
