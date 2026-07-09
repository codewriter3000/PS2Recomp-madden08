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

// Function: sub_00282160
// Address: 0x282160 - 0x282288
void sub_00282160_0x282160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282160_0x282160");
#endif

    switch (ctx->pc) {
        case 0x282188u: goto label_282188;
        case 0x2821a4u: goto label_2821a4;
        case 0x2821b8u: goto label_2821b8;
        case 0x2821d0u: goto label_2821d0;
        case 0x2821e4u: goto label_2821e4;
        case 0x2821f8u: goto label_2821f8;
        case 0x28220cu: goto label_28220c;
        case 0x282220u: goto label_282220;
        case 0x282234u: goto label_282234;
        case 0x282248u: goto label_282248;
        case 0x28225cu: goto label_28225c;
        case 0x282264u: goto label_282264;
        case 0x282274u: goto label_282274;
        default: break;
    }

    ctx->pc = 0x282160u;

    // 0x282160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282164: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x282164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x282168: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28216c: 0x3c054355  lui         $a1, 0x4355
    ctx->pc = 0x28216cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17237 << 16));
    // 0x282170: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x282170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282174: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x282174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x282178: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x282178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28217c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28217cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282180: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x282180u;
    SET_GPR_U32(ctx, 31, 0x282188u);
    ctx->pc = 0x282184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282180u;
    // 0x282184: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x282180u, 0x282188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282188u;
label_282188:
    // 0x282188: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28218c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28218cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282190: 0x24a536b8  addiu       $a1, $a1, 0x36B8
    ctx->pc = 0x282190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14008));
    // 0x282194: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x282194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282198: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x282198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28219c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28219Cu;
    SET_GPR_U32(ctx, 31, 0x2821A4u);
    ctx->pc = 0x2821A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28219Cu;
    // 0x2821a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28219Cu, 0x2821A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821A4u;
label_2821a4:
    // 0x2821a4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2821A4u;
    {
        const bool branch_taken_0x2821a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2821a4) {
            ctx->pc = 0x2821A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2821A4u;
            // 0x2821a8: 0x3c055052  lui         $a1, 0x5052 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2821C0u;
            goto label_2821c0;
        }
    }
    ctx->pc = 0x2821ACu;
    // 0x2821ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2821acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2821b0: 0xc066d22  jal         func_19B488
    ctx->pc = 0x2821B0u;
    SET_GPR_U32(ctx, 31, 0x2821B8u);
    ctx->pc = 0x2821B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821B0u;
    // 0x2821b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x2821B0u, 0x2821B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821B8u;
label_2821b8:
    // 0x2821b8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2821B8u;
    {
        const bool branch_taken_0x2821b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2821b8) {
            ctx->pc = 0x28225Cu;
            goto label_28225c;
        }
    }
    ctx->pc = 0x2821C0u;
label_2821c0:
    // 0x2821c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2821c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2821c4: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2821c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2821c8: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2821C8u;
    SET_GPR_U32(ctx, 31, 0x2821D0u);
    ctx->pc = 0x2821CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821C8u;
    // 0x2821cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2821C8u, 0x2821D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821D0u;
label_2821d0:
    // 0x2821d0: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x2821d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x2821d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2821d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2821d8: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2821d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2821dc: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2821DCu;
    SET_GPR_U32(ctx, 31, 0x2821E4u);
    ctx->pc = 0x2821E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821DCu;
    // 0x2821e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2821DCu, 0x2821E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821E4u;
label_2821e4:
    // 0x2821e4: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x2821e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x2821e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2821e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2821ec: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x2821ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x2821f0: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2821F0u;
    SET_GPR_U32(ctx, 31, 0x2821F8u);
    ctx->pc = 0x2821F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2821F0u;
    // 0x2821f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2821F0u, 0x2821F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2821F8u;
label_2821f8:
    // 0x2821f8: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x2821f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x2821fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2821fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282200: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x282200u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x282204: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x282204u;
    SET_GPR_U32(ctx, 31, 0x28220Cu);
    ctx->pc = 0x282208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282204u;
    // 0x282208: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x282204u, 0x28220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28220Cu;
label_28220c:
    // 0x28220c: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x28220cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x282210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282214: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x282214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x282218: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x282218u;
    SET_GPR_U32(ctx, 31, 0x282220u);
    ctx->pc = 0x28221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282218u;
    // 0x28221c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x282218u, 0x282220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282220u;
label_282220:
    // 0x282220: 0x3c055252  lui         $a1, 0x5252
    ctx->pc = 0x282220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
    // 0x282224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282228: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x282228u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x28222c: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x28222Cu;
    SET_GPR_U32(ctx, 31, 0x282234u);
    ctx->pc = 0x282230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28222Cu;
    // 0x282230: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x28222Cu, 0x282234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282234u;
label_282234:
    // 0x282234: 0x3c055845  lui         $a1, 0x5845
    ctx->pc = 0x282234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22597 << 16));
    // 0x282238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28223c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x28223cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x282240: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x282240u;
    SET_GPR_U32(ctx, 31, 0x282248u);
    ctx->pc = 0x282244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282240u;
    // 0x282244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x282240u, 0x282248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282248u;
label_282248:
    // 0x282248: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x282248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x28224c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28224cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282250: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x282250u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x282254: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x282254u;
    SET_GPR_U32(ctx, 31, 0x28225Cu);
    ctx->pc = 0x282258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282254u;
    // 0x282258: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x282254u, 0x28225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28225Cu;
label_28225c:
    // 0x28225c: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x28225Cu;
    SET_GPR_U32(ctx, 31, 0x282264u);
    ctx->pc = 0x282260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28225Cu;
    // 0x282260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x28225Cu, 0x282264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282264u;
label_282264:
    // 0x282264: 0x8f85f44c  lw          $a1, -0xBB4($gp)
    ctx->pc = 0x282264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964300)));
    // 0x282268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28226c: 0xc07bdf2  jal         func_1EF7C8
    ctx->pc = 0x28226Cu;
    SET_GPR_U32(ctx, 31, 0x282274u);
    ctx->pc = 0x282270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28226Cu;
    // 0x282270: 0xa22823  subu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF7C8u, 0x28226Cu, 0x282274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282274u;
label_282274:
    // 0x282274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x282274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28227c: 0x3e00008  jr          $ra
    ctx->pc = 0x28227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28227Cu;
        // 0x282280: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282284u;
    // 0x282284: 0x0  nop
    ctx->pc = 0x282284u;
    // NOP
}
