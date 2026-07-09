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

// Function: sub_00794FD8
// Address: 0x794fd8 - 0x795180
void sub_00794FD8_0x794fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794FD8_0x794fd8");
#endif

    switch (ctx->pc) {
        case 0x794ff0u: goto label_794ff0;
        case 0x7950f8u: goto label_7950f8;
        case 0x795140u: goto label_795140;
        case 0x795148u: goto label_795148;
        case 0x795168u: goto label_795168;
        default: break;
    }

    ctx->pc = 0x794fd8u;

    // 0x794fd8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x794fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x794fdc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x794fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x794fe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794fe4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794fe8: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794FE8u;
    SET_GPR_U32(ctx, 31, 0x794FF0u);
    ctx->pc = 0x794FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794FE8u;
    // 0x794fec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794FE8u, 0x794FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794FF0u;
label_794ff0:
    // 0x794ff0: 0x24430013  addiu       $v1, $v0, 0x13
    ctx->pc = 0x794ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794ff4: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x794ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794ff8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x794FF8u;
    {
        const bool branch_taken_0x794ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x794FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794FF8u;
        // 0x794ffc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794ff8) {
            ctx->pc = 0x795060u;
            goto label_795060;
        }
    }
    ctx->pc = 0x795000u;
    // 0x795000: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x795000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x795004: 0x2442f830  addiu       $v0, $v0, -0x7D0
    ctx->pc = 0x795004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965296));
    // 0x795008: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x795008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79500c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x79500cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x795010: 0x800008  jr          $a0
    ctx->pc = 0x795010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x795018u: goto label_795018;
            case 0x795020u: goto label_795020;
            case 0x795028u: goto label_795028;
            case 0x795030u: goto label_795030;
            case 0x795038u: goto label_795038;
            case 0x795040u: goto label_795040;
            case 0x795048u: goto label_795048;
            case 0x795050u: goto label_795050;
            case 0x795058u: goto label_795058;
            case 0x795060u: goto label_795060;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x795010u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x795018u;
label_795018:
    // 0x795018: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x795018u;
    {
        const bool branch_taken_0x795018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795018u;
        // 0x79501c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795018) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795020u;
label_795020:
    // 0x795020: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x795020u;
    {
        const bool branch_taken_0x795020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795020u;
        // 0x795024: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795020) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795028u;
label_795028:
    // 0x795028: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x795028u;
    {
        const bool branch_taken_0x795028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795028u;
        // 0x79502c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795028) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795030u;
label_795030:
    // 0x795030: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x795030u;
    {
        const bool branch_taken_0x795030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795030u;
        // 0x795034: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795030) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795038u;
label_795038:
    // 0x795038: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x795038u;
    {
        const bool branch_taken_0x795038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795038u;
        // 0x79503c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795038) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795040u;
label_795040:
    // 0x795040: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x795040u;
    {
        const bool branch_taken_0x795040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795040u;
        // 0x795044: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795040) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795048u;
label_795048:
    // 0x795048: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x795048u;
    {
        const bool branch_taken_0x795048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795048u;
        // 0x79504c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795048) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795050u;
label_795050:
    // 0x795050: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x795050u;
    {
        const bool branch_taken_0x795050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795050u;
        // 0x795054: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795050) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795058u;
label_795058:
    // 0x795058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x795058u;
    {
        const bool branch_taken_0x795058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795058u;
        // 0x79505c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795058) {
            ctx->pc = 0x795064u;
            goto label_795064;
        }
    }
    ctx->pc = 0x795060u;
label_795060:
    // 0x795060: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x795060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
label_795064:
    // 0x795064: 0x441001d  bgez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x795064u;
    {
        const bool branch_taken_0x795064 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x795068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795064u;
        // 0x795068: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795064) {
            ctx->pc = 0x7950DCu;
            goto label_7950dc;
        }
    }
    ctx->pc = 0x79506Cu;
    // 0x79506c: 0x24430013  addiu       $v1, $v0, 0x13
    ctx->pc = 0x79506cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x795070: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x795070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x795074: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x795074u;
    {
        const bool branch_taken_0x795074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x795078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795074u;
        // 0x795078: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795074) {
            ctx->pc = 0x7950D4u;
            goto label_7950d4;
        }
    }
    ctx->pc = 0x79507Cu;
    // 0x79507c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x79507cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x795080: 0x2442f880  addiu       $v0, $v0, -0x780
    ctx->pc = 0x795080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965376));
    // 0x795084: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x795084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x795088: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x795088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79508c: 0x800008  jr          $a0
    ctx->pc = 0x79508Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x795094u: goto label_795094;
            case 0x79509Cu: goto label_79509c;
            case 0x7950A4u: goto label_7950a4;
            case 0x7950ACu: goto label_7950ac;
            case 0x7950B4u: goto label_7950b4;
            case 0x7950BCu: goto label_7950bc;
            case 0x7950C4u: goto label_7950c4;
            case 0x7950CCu: goto label_7950cc;
            case 0x7950D4u: goto label_7950d4;
            case 0x795168u: goto label_795168;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79508Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x795094u;
label_795094:
    // 0x795094: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x795094u;
    {
        const bool branch_taken_0x795094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x795098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795094u;
        // 0x795098: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x795094) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x79509Cu;
label_79509c:
    // 0x79509c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x79509Cu;
    {
        const bool branch_taken_0x79509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79509Cu;
        // 0x7950a0: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79509c) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950A4u;
label_7950a4:
    // 0x7950a4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7950A4u;
    {
        const bool branch_taken_0x7950a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950A4u;
        // 0x7950a8: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950a4) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950ACu;
label_7950ac:
    // 0x7950ac: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7950ACu;
    {
        const bool branch_taken_0x7950ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950ACu;
        // 0x7950b0: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950ac) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950B4u;
label_7950b4:
    // 0x7950b4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7950B4u;
    {
        const bool branch_taken_0x7950b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950B4u;
        // 0x7950b8: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950b4) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950BCu;
label_7950bc:
    // 0x7950bc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7950BCu;
    {
        const bool branch_taken_0x7950bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950BCu;
        // 0x7950c0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950bc) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950C4u;
label_7950c4:
    // 0x7950c4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7950C4u;
    {
        const bool branch_taken_0x7950c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950C4u;
        // 0x7950c8: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950c4) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950CCu;
label_7950cc:
    // 0x7950cc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7950CCu;
    {
        const bool branch_taken_0x7950cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950CCu;
        // 0x7950d0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950cc) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950D4u;
label_7950d4:
    // 0x7950d4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7950D4u;
    {
        const bool branch_taken_0x7950d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7950D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7950D4u;
        // 0x7950d8: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7950d4) {
            ctx->pc = 0x79516Cu;
            goto label_79516c;
        }
    }
    ctx->pc = 0x7950DCu;
label_7950dc:
    // 0x7950dc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7950dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7950e0: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x7950e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x7950e4: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x7950e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x7950e8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7950e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7950ec: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x7950ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x7950f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7950f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7950f4: 0x0  nop
    ctx->pc = 0x7950f4u;
    // NOP
label_7950f8:
    // 0x7950f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7950f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7950fc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7950fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x795100: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x795100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x795104: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x795104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x795108: 0x0  nop
    ctx->pc = 0x795108u;
    // NOP
    // 0x79510c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79510Cu;
    {
        const bool branch_taken_0x79510c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x795110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79510Cu;
        // 0x795110: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79510c) {
            ctx->pc = 0x7950F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7950f8;
        }
    }
    ctx->pc = 0x795114u;
    // 0x795114: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x795114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x795118: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x795118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79511c: 0x8c45b9e4  lw          $a1, -0x461C($v0)
    ctx->pc = 0x79511cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x88B9E4u));
    // 0x795120: 0x24630820  addiu       $v1, $v1, 0x820
    ctx->pc = 0x795120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2080));
    // 0x795124: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x795124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x795128: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x795128u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950824u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950824u, _value); } while (0);
    // 0x79512c: 0x24c601f8  addiu       $a2, $a2, 0x1F8
    ctx->pc = 0x79512cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 504));
    // 0x795130: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x795130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795134: 0xacc0023c  sw          $zero, 0x23C($a2)
    ctx->pc = 0x795134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950434u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950434u, _value); } while (0);
    // 0x795138: 0xc1e436a  jal         func_790DA8
    ctx->pc = 0x795138u;
    SET_GPR_U32(ctx, 31, 0x795140u);
    ctx->pc = 0x79513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795138u;
    // 0x79513c: 0xa0c00239  sb          $zero, 0x239($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 569), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790DA8u, 0x795138u, 0x795140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795140u;
label_795140:
    // 0x795140: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x795140u;
    SET_GPR_U32(ctx, 31, 0x795148u);
    ctx->pc = 0x795144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795140u;
    // 0x795144: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x795140u, 0x795148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795148u;
label_795148:
    // 0x795148: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x795148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x79514c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x79514cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x795150: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x795150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x795154: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x795154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x795158: 0x8c44b9e0  lw          $a0, -0x4620($v0)
    ctx->pc = 0x795158u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88B9E0u));
    // 0x79515c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79515cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x795160: 0xc1e364a  jal         func_78D928
    ctx->pc = 0x795160u;
    SET_GPR_U32(ctx, 31, 0x795168u);
    ctx->pc = 0x795164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x795160u;
    // 0x795164: 0x8c450828  lw          $a1, 0x828($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2088)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D928u, 0x795160u, 0x795168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x795168u;
label_795168:
    // 0x795168: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x795168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79516c:
    // 0x79516c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x79516cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x795170: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x795170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x795174: 0x3e00008  jr          $ra
    ctx->pc = 0x795174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x795178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x795174u;
        // 0x795178: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x795174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79517Cu;
    // 0x79517c: 0x0  nop
    ctx->pc = 0x79517cu;
    // NOP
}
