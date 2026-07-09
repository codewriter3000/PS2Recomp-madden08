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

// Function: FUN_00773520
// Address: 0x773520 - 0x773938
void FUN_00773520_0x773520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00773520_0x773520");
#endif

    switch (ctx->pc) {
        case 0x773564u: goto label_773564;
        case 0x773588u: goto label_773588;
        case 0x7735a0u: goto label_7735a0;
        case 0x7735b0u: goto label_7735b0;
        case 0x7735c0u: goto label_7735c0;
        case 0x7735dcu: goto label_7735dc;
        case 0x773628u: goto label_773628;
        case 0x773638u: goto label_773638;
        case 0x773654u: goto label_773654;
        case 0x773660u: goto label_773660;
        case 0x773670u: goto label_773670;
        case 0x77368cu: goto label_77368c;
        case 0x773698u: goto label_773698;
        case 0x7736a8u: goto label_7736a8;
        case 0x7736c4u: goto label_7736c4;
        case 0x7736d0u: goto label_7736d0;
        case 0x7736e0u: goto label_7736e0;
        case 0x7736fcu: goto label_7736fc;
        case 0x773708u: goto label_773708;
        case 0x773718u: goto label_773718;
        case 0x773734u: goto label_773734;
        case 0x773740u: goto label_773740;
        case 0x773750u: goto label_773750;
        case 0x77376cu: goto label_77376c;
        case 0x77377cu: goto label_77377c;
        case 0x773790u: goto label_773790;
        case 0x7737a8u: goto label_7737a8;
        case 0x7737b8u: goto label_7737b8;
        case 0x7737d4u: goto label_7737d4;
        case 0x7737e0u: goto label_7737e0;
        case 0x7737f0u: goto label_7737f0;
        case 0x77380cu: goto label_77380c;
        case 0x773818u: goto label_773818;
        case 0x773828u: goto label_773828;
        case 0x773844u: goto label_773844;
        case 0x773850u: goto label_773850;
        case 0x773860u: goto label_773860;
        case 0x77387cu: goto label_77387c;
        case 0x773890u: goto label_773890;
        case 0x7738a0u: goto label_7738a0;
        case 0x7738bcu: goto label_7738bc;
        case 0x7738c8u: goto label_7738c8;
        case 0x7738d8u: goto label_7738d8;
        case 0x7738f4u: goto label_7738f4;
        case 0x7738fcu: goto label_7738fc;
        case 0x773910u: goto label_773910;
        default: break;
    }

    ctx->pc = 0x773520u;

    // 0x773520: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x773520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x773524: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x773524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x773528: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x773528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x77352c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x77352cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773530: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x773530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x773534: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x773534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x773538: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x773538u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77353c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x77353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x773540: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x773540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x773544: 0x92820f79  lbu         $v0, 0xF79($s4)
    ctx->pc = 0x773544u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3961)));
    // 0x773548: 0x144000f2  bnez        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x773548u;
    {
        const bool branch_taken_0x773548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773548u;
        // 0x77354c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773548) {
            ctx->pc = 0x773914u;
            goto label_773914;
        }
    }
    ctx->pc = 0x773550u;
    // 0x773550: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x773550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x773554: 0x14a200f0  bne         $a1, $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x773554u;
    {
        const bool branch_taken_0x773554 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x773558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773554u;
        // 0x773558: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773554) {
            ctx->pc = 0x773918u;
            goto label_773918;
        }
    }
    ctx->pc = 0x77355Cu;
    // 0x77355c: 0xc1dbbc0  jal         func_76EF00
    ctx->pc = 0x77355Cu;
    SET_GPR_U32(ctx, 31, 0x773564u);
    ctx->pc = 0x76EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EF00u, 0x77355Cu, 0x773564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773564u;
label_773564:
    // 0x773564: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x773564u;
    {
        const bool branch_taken_0x773564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x773568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773564u;
        // 0x773568: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773564) {
            ctx->pc = 0x773914u;
            goto label_773914;
        }
    }
    ctx->pc = 0x77356Cu;
    // 0x77356c: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x77356Cu;
    {
        const bool branch_taken_0x77356c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x773570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77356Cu;
        // 0x773570: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77356c) {
            ctx->pc = 0x7735A8u;
            goto label_7735a8;
        }
    }
    ctx->pc = 0x773574u;
    // 0x773574: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773578: 0x24a5e350  addiu       $a1, $a1, -0x1CB0
    ctx->pc = 0x773578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959952));
    // 0x77357c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77357cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x773580u;
    SET_GPR_U32(ctx, 31, 0x773588u);
    ctx->pc = 0x773584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773580u;
    // 0x773584: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x773580u, 0x773588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773588u;
label_773588:
    // 0x773588: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x773588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x77358c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x77358cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x773590: 0x24a5e388  addiu       $a1, $a1, -0x1C78
    ctx->pc = 0x773590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960008));
    // 0x773594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x773594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x773598u;
    SET_GPR_U32(ctx, 31, 0x7735A0u);
    ctx->pc = 0x77359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773598u;
    // 0x77359c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x773598u, 0x7735A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7735A0u;
label_7735a0:
    // 0x7735a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7735A0u;
    {
        const bool branch_taken_0x7735a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7735A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7735A0u;
        // 0x7735a4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7735a0) {
            ctx->pc = 0x7735E4u;
            goto label_7735e4;
        }
    }
    ctx->pc = 0x7735A8u;
label_7735a8:
    // 0x7735a8: 0xc1ddf5e  jal         func_777D78
    ctx->pc = 0x7735A8u;
    SET_GPR_U32(ctx, 31, 0x7735B0u);
    ctx->pc = 0x7735ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7735A8u;
    // 0x7735ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D78u, 0x7735A8u, 0x7735B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7735B0u;
label_7735b0:
    // 0x7735b0: 0x104000d9  beqz        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x7735B0u;
    {
        const bool branch_taken_0x7735b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7735B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7735B0u;
        // 0x7735b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7735b0) {
            ctx->pc = 0x773918u;
            goto label_773918;
        }
    }
    ctx->pc = 0x7735B8u;
    // 0x7735b8: 0xc1ddf4c  jal         func_777D30
    ctx->pc = 0x7735B8u;
    SET_GPR_U32(ctx, 31, 0x7735C0u);
    ctx->pc = 0x7735BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7735B8u;
    // 0x7735bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D30u, 0x7735B8u, 0x7735C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7735C0u;
label_7735c0:
    // 0x7735c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7735c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7735c4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7735C4u;
    {
        const bool branch_taken_0x7735c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7735c4) {
            ctx->pc = 0x7735C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7735C4u;
            // 0x7735c8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7735E0u;
            goto label_7735e0;
        }
    }
    ctx->pc = 0x7735CCu;
    // 0x7735cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7735ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7735d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7735d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7735d4: 0xc1ddf56  jal         func_777D58
    ctx->pc = 0x7735D4u;
    SET_GPR_U32(ctx, 31, 0x7735DCu);
    ctx->pc = 0x7735D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7735D4u;
    // 0x7735d8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D58u, 0x7735D4u, 0x7735DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7735DCu;
label_7735dc:
    // 0x7735dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7735dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7735e0:
    // 0x7735e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7735e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7735e4:
    // 0x7735e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7735e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7735e8: 0x10620066  beq         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x7735E8u;
    {
        const bool branch_taken_0x7735e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7735ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7735E8u;
        // 0x7735ec: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7735e8) {
            ctx->pc = 0x773784u;
            goto label_773784;
        }
    }
    ctx->pc = 0x7735F0u;
    // 0x7735f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7735F0u;
    {
        const bool branch_taken_0x7735f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7735F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7735F0u;
        // 0x7735f4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7735f0) {
            ctx->pc = 0x773608u;
            goto label_773608;
        }
    }
    ctx->pc = 0x7735F8u;
    // 0x7735f8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7735F8u;
    {
        const bool branch_taken_0x7735f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7735FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7735F8u;
        // 0x7735fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7735f8) {
            ctx->pc = 0x773610u;
            goto label_773610;
        }
    }
    ctx->pc = 0x773600u;
    // 0x773600: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x773600u;
    {
        const bool branch_taken_0x773600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773600u;
        // 0x773604: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773600) {
            ctx->pc = 0x77391Cu;
            goto label_77391c;
        }
    }
    ctx->pc = 0x773608u;
label_773608:
    // 0x773608: 0x146200c3  bne         $v1, $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x773608u;
    {
        const bool branch_taken_0x773608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x77360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773608u;
        // 0x77360c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x773608) {
            ctx->pc = 0x773918u;
            goto label_773918;
        }
    }
    ctx->pc = 0x773610u;
label_773610:
    // 0x773610: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x773610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x773614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x773614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773618: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x773618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x77361c: 0x26920c10  addiu       $s2, $s4, 0xC10
    ctx->pc = 0x77361cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3088));
    // 0x773620: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773620u;
    SET_GPR_U32(ctx, 31, 0x773628u);
    ctx->pc = 0x773624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773620u;
    // 0x773624: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773620u, 0x773628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773628u;
label_773628:
    // 0x773628: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77362c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x77362cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773630: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773630u;
    SET_GPR_U32(ctx, 31, 0x773638u);
    ctx->pc = 0x773634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773630u;
    // 0x773634: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773630u, 0x773638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773638u;
label_773638:
    // 0x773638: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77363c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77363cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773644: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x773644u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77364c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77364Cu;
    SET_GPR_U32(ctx, 31, 0x773654u);
    ctx->pc = 0x773650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77364Cu;
    // 0x773650: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77364Cu, 0x773654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773654u;
label_773654:
    // 0x773654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x773654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773658: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773658u;
    SET_GPR_U32(ctx, 31, 0x773660u);
    ctx->pc = 0x77365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773658u;
    // 0x77365c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773658u, 0x773660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773660u;
label_773660:
    // 0x773660: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x773664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773668: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773668u;
    SET_GPR_U32(ctx, 31, 0x773670u);
    ctx->pc = 0x77366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773668u;
    // 0x77366c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773668u, 0x773670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773670u;
label_773670:
    // 0x773670: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x773670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773674: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773678: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77367c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x77367cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773680: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773684: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773684u;
    SET_GPR_U32(ctx, 31, 0x77368Cu);
    ctx->pc = 0x773688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773684u;
    // 0x773688: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773684u, 0x77368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77368Cu;
label_77368c:
    // 0x77368c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77368cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773690: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773690u;
    SET_GPR_U32(ctx, 31, 0x773698u);
    ctx->pc = 0x773694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773690u;
    // 0x773694: 0x24050104  addiu       $a1, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773690u, 0x773698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773698u;
label_773698:
    // 0x773698: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77369c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x77369cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736a0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7736A0u;
    SET_GPR_U32(ctx, 31, 0x7736A8u);
    ctx->pc = 0x7736A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7736A0u;
    // 0x7736a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7736A0u, 0x7736A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7736A8u;
label_7736a8:
    // 0x7736a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7736a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736ac: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7736acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7736b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736b4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7736b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7736b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7736b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736bc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7736BCu;
    SET_GPR_U32(ctx, 31, 0x7736C4u);
    ctx->pc = 0x7736C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7736BCu;
    // 0x7736c0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7736BCu, 0x7736C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7736C4u;
label_7736c4:
    // 0x7736c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7736c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736c8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7736C8u;
    SET_GPR_U32(ctx, 31, 0x7736D0u);
    ctx->pc = 0x7736CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7736C8u;
    // 0x7736cc: 0x24050105  addiu       $a1, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7736C8u, 0x7736D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7736D0u;
label_7736d0:
    // 0x7736d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7736d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7736d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736d8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7736D8u;
    SET_GPR_U32(ctx, 31, 0x7736E0u);
    ctx->pc = 0x7736DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7736D8u;
    // 0x7736dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7736D8u, 0x7736E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7736E0u;
label_7736e0:
    // 0x7736e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7736e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7736e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7736e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736ec: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7736ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7736f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7736f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7736f4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7736F4u;
    SET_GPR_U32(ctx, 31, 0x7736FCu);
    ctx->pc = 0x7736F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7736F4u;
    // 0x7736f8: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7736F4u, 0x7736FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7736FCu;
label_7736fc:
    // 0x7736fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7736fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773700: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773700u;
    SET_GPR_U32(ctx, 31, 0x773708u);
    ctx->pc = 0x773704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773700u;
    // 0x773704: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773700u, 0x773708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773708u;
label_773708:
    // 0x773708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x773708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77370c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77370cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773710: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773710u;
    SET_GPR_U32(ctx, 31, 0x773718u);
    ctx->pc = 0x773714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773710u;
    // 0x773714: 0x2405010a  addiu       $a1, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773710u, 0x773718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773718u;
label_773718:
    // 0x773718: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773718u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77371c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77371cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773720: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773724: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x773724u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773728: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77372c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77372Cu;
    SET_GPR_U32(ctx, 31, 0x773734u);
    ctx->pc = 0x773730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77372Cu;
    // 0x773730: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77372Cu, 0x773734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773734u;
label_773734:
    // 0x773734: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x773734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773738: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773738u;
    SET_GPR_U32(ctx, 31, 0x773740u);
    ctx->pc = 0x77373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773738u;
    // 0x77373c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773738u, 0x773740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773740u;
label_773740:
    // 0x773740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x773740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773744: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x773744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773748: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773748u;
    SET_GPR_U32(ctx, 31, 0x773750u);
    ctx->pc = 0x77374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773748u;
    // 0x77374c: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773748u, 0x773750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773750u;
label_773750:
    // 0x773750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773754: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773758: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773758u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77375c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x77375cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x773760: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773764: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773764u;
    SET_GPR_U32(ctx, 31, 0x77376Cu);
    ctx->pc = 0x773768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773764u;
    // 0x773768: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773764u, 0x77376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77376Cu;
label_77376c:
    // 0x77376c: 0x268403a4  addiu       $a0, $s4, 0x3A4
    ctx->pc = 0x77376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 932));
    // 0x773770: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x773774: 0xc204702  jal         func_811C08
    ctx->pc = 0x773774u;
    SET_GPR_U32(ctx, 31, 0x77377Cu);
    ctx->pc = 0x773778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773774u;
    // 0x773778: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773774u, 0x77377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77377Cu;
label_77377c:
    // 0x77377c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x77377Cu;
    {
        const bool branch_taken_0x77377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x773780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77377Cu;
        // 0x773780: 0xa2800f85  sb          $zero, 0xF85($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 3973), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77377c) {
            ctx->pc = 0x773914u;
            goto label_773914;
        }
    }
    ctx->pc = 0x773784u;
label_773784:
    // 0x773784: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x773784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x773788: 0xc1ddf2e  jal         func_777CB8
    ctx->pc = 0x773788u;
    SET_GPR_U32(ctx, 31, 0x773790u);
    ctx->pc = 0x77378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773788u;
    // 0x77378c: 0x26920c10  addiu       $s2, $s4, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777CB8u, 0x773788u, 0x773790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773790u;
label_773790:
    // 0x773790: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x773790u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773794: 0x34119000  ori         $s1, $zero, 0x9000
    ctx->pc = 0x773794u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x773798: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x773798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x77379c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737a0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7737A0u;
    SET_GPR_U32(ctx, 31, 0x7737A8u);
    ctx->pc = 0x7737A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7737A0u;
    // 0x7737a4: 0x34058020  ori         $a1, $zero, 0x8020 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32800);
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7737A0u, 0x7737A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7737A8u;
label_7737a8:
    // 0x7737a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7737a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7737acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737b0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7737B0u;
    SET_GPR_U32(ctx, 31, 0x7737B8u);
    ctx->pc = 0x7737B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7737B0u;
    // 0x7737b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7737B0u, 0x7737B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7737B8u;
label_7737b8:
    // 0x7737b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7737b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7737bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7737c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7737c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7737c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737cc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7737CCu;
    SET_GPR_U32(ctx, 31, 0x7737D4u);
    ctx->pc = 0x7737D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7737CCu;
    // 0x7737d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7737CCu, 0x7737D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7737D4u;
label_7737d4:
    // 0x7737d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7737d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737d8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7737D8u;
    SET_GPR_U32(ctx, 31, 0x7737E0u);
    ctx->pc = 0x7737DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7737D8u;
    // 0x7737dc: 0x34058020  ori         $a1, $zero, 0x8020 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32800);
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7737D8u, 0x7737E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7737E0u;
label_7737e0:
    // 0x7737e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7737e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7737e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737e8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7737E8u;
    SET_GPR_U32(ctx, 31, 0x7737F0u);
    ctx->pc = 0x7737ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7737E8u;
    // 0x7737ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7737E8u, 0x7737F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7737F0u;
label_7737f0:
    // 0x7737f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7737f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7737f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7737f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7737fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7737fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773800: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773804: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773804u;
    SET_GPR_U32(ctx, 31, 0x77380Cu);
    ctx->pc = 0x773808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773804u;
    // 0x773808: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773804u, 0x77380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77380Cu;
label_77380c:
    // 0x77380c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77380cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773810: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773810u;
    SET_GPR_U32(ctx, 31, 0x773818u);
    ctx->pc = 0x773814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773810u;
    // 0x773814: 0x24050104  addiu       $a1, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773810u, 0x773818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773818u;
label_773818:
    // 0x773818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x773818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77381c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77381cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773820: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773820u;
    SET_GPR_U32(ctx, 31, 0x773828u);
    ctx->pc = 0x773824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773820u;
    // 0x773824: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773820u, 0x773828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773828u;
label_773828:
    // 0x773828: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77382c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77382cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773830: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773834: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x773834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x773838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77383c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77383Cu;
    SET_GPR_U32(ctx, 31, 0x773844u);
    ctx->pc = 0x773840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77383Cu;
    // 0x773840: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77383Cu, 0x773844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773844u;
label_773844:
    // 0x773844: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x773844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773848: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773848u;
    SET_GPR_U32(ctx, 31, 0x773850u);
    ctx->pc = 0x77384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773848u;
    // 0x77384c: 0x24050105  addiu       $a1, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773848u, 0x773850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773850u;
label_773850:
    // 0x773850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x773850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773854: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x773854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773858: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773858u;
    SET_GPR_U32(ctx, 31, 0x773860u);
    ctx->pc = 0x77385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773858u;
    // 0x77385c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773858u, 0x773860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773860u;
label_773860:
    // 0x773860: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x773860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773864: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x773864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773868: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x773868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77386c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x77386cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x773870: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x773870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773874: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x773874u;
    SET_GPR_U32(ctx, 31, 0x77387Cu);
    ctx->pc = 0x773878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773874u;
    // 0x773878: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x773874u, 0x77387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77387Cu;
label_77387c:
    // 0x77387c: 0x3410a000  ori         $s0, $zero, 0xA000
    ctx->pc = 0x77387cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x773880: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x773880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773884: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x773884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x773888: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773888u;
    SET_GPR_U32(ctx, 31, 0x773890u);
    ctx->pc = 0x77388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773888u;
    // 0x77388c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773888u, 0x773890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773890u;
label_773890:
    // 0x773890: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x773890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x773894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773898: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x773898u;
    SET_GPR_U32(ctx, 31, 0x7738A0u);
    ctx->pc = 0x77389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773898u;
    // 0x77389c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x773898u, 0x7738A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7738A0u;
label_7738a0:
    // 0x7738a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7738a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738a4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7738a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7738a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7738acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7738b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738b4: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7738B4u;
    SET_GPR_U32(ctx, 31, 0x7738BCu);
    ctx->pc = 0x7738B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7738B4u;
    // 0x7738b8: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7738B4u, 0x7738BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7738BCu;
label_7738bc:
    // 0x7738bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7738bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738c0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7738C0u;
    SET_GPR_U32(ctx, 31, 0x7738C8u);
    ctx->pc = 0x7738C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7738C0u;
    // 0x7738c4: 0x3405a020  ori         $a1, $zero, 0xA020 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7738C0u, 0x7738C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7738C8u;
label_7738c8:
    // 0x7738c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7738c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7738ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738d0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7738D0u;
    SET_GPR_U32(ctx, 31, 0x7738D8u);
    ctx->pc = 0x7738D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7738D0u;
    // 0x7738d4: 0x3405a020  ori         $a1, $zero, 0xA020 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40992);
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7738D0u, 0x7738D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7738D8u;
label_7738d8:
    // 0x7738d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7738d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7738dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738e0: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x7738e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x7738e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7738e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7738e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7738ec: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7738ECu;
    SET_GPR_U32(ctx, 31, 0x7738F4u);
    ctx->pc = 0x7738F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7738ECu;
    // 0x7738f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7738ECu, 0x7738F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7738F4u;
label_7738f4:
    // 0x7738f4: 0xc1ddf64  jal         func_777D90
    ctx->pc = 0x7738F4u;
    SET_GPR_U32(ctx, 31, 0x7738FCu);
    ctx->pc = 0x7738F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7738F4u;
    // 0x7738f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D90u, 0x7738F4u, 0x7738FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7738FCu;
label_7738fc:
    // 0x7738fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7738fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x773900: 0x268403a4  addiu       $a0, $s4, 0x3A4
    ctx->pc = 0x773900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 932));
    // 0x773904: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x773904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x773908: 0xc204702  jal         func_811C08
    ctx->pc = 0x773908u;
    SET_GPR_U32(ctx, 31, 0x773910u);
    ctx->pc = 0x77390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x773908u;
    // 0x77390c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x773908u, 0x773910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x773910u;
label_773910:
    // 0x773910: 0xa2900f85  sb          $s0, 0xF85($s4)
    ctx->pc = 0x773910u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3973), (uint8_t)GPR_U32(ctx, 16));
label_773914:
    // 0x773914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x773914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_773918:
    // 0x773918: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x773918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_77391c:
    // 0x77391c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x77391cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x773920: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x773920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x773924: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x773924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x773928: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x773928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77392c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77392cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x773930: 0x3e00008  jr          $ra
    ctx->pc = 0x773930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x773934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x773930u;
        // 0x773934: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x773930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x773938u;
}
