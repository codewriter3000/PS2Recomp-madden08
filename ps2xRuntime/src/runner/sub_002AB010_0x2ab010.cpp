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

// Function: sub_002AB010
// Address: 0x2ab010 - 0x2ab288
void sub_002AB010_0x2ab010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB010_0x2ab010");
#endif

    switch (ctx->pc) {
        case 0x2ab074u: goto label_2ab074;
        case 0x2ab084u: goto label_2ab084;
        case 0x2ab090u: goto label_2ab090;
        case 0x2ab0a0u: goto label_2ab0a0;
        case 0x2ab0c0u: goto label_2ab0c0;
        case 0x2ab0f4u: goto label_2ab0f4;
        case 0x2ab11cu: goto label_2ab11c;
        case 0x2ab158u: goto label_2ab158;
        case 0x2ab17cu: goto label_2ab17c;
        case 0x2ab1b4u: goto label_2ab1b4;
        case 0x2ab1d8u: goto label_2ab1d8;
        case 0x2ab1fcu: goto label_2ab1fc;
        case 0x2ab224u: goto label_2ab224;
        case 0x2ab248u: goto label_2ab248;
        case 0x2ab258u: goto label_2ab258;
        default: break;
    }

    ctx->pc = 0x2ab010u;

    // 0x2ab010: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2ab010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x2ab014: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x2ab014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x2ab018: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x2ab018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x2ab01c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ab01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab020: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x2ab020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x2ab024: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x2ab024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2ab028: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x2ab028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x2ab02c: 0x241201ff  addiu       $s2, $zero, 0x1FF
    ctx->pc = 0x2ab02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2ab030: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x2ab030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x2ab034: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ab034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab038: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x2ab038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x2ab03c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2ab03cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab040: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x2ab040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x2ab044: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2ab044u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab048: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x2ab048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x2ab04c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab050: 0xafb200b8  sw          $s2, 0xB8($sp)
    ctx->pc = 0x2ab050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 18));
    // 0x2ab054: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2ab054u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab058: 0xafb100b4  sw          $s1, 0xB4($sp)
    ctx->pc = 0x2ab058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 17));
    // 0x2ab05c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ab05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab060: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x2ab060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x2ab064: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ab064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ab068: 0xa3a000b0  sb          $zero, 0xB0($sp)
    ctx->pc = 0x2ab068u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 176), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ab06c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AB06Cu;
    SET_GPR_U32(ctx, 31, 0x2AB074u);
    ctx->pc = 0x2AB070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB06Cu;
    // 0x2ab070: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AB06Cu, 0x2AB074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB074u;
label_2ab074:
    // 0x2ab074: 0x241501ff  addiu       $s5, $zero, 0x1FF
    ctx->pc = 0x2ab074u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2ab078: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2ab078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab07c: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AB07Cu;
    SET_GPR_U32(ctx, 31, 0x2AB084u);
    ctx->pc = 0x2AB080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB07Cu;
    // 0x2ab080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AB07Cu, 0x2AB084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB084u;
label_2ab084:
    // 0x2ab084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ab084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab088: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AB088u;
    SET_GPR_U32(ctx, 31, 0x2AB090u);
    ctx->pc = 0x2AB08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB088u;
    // 0x2ab08c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AB088u, 0x2AB090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB090u;
label_2ab090:
    // 0x2ab090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ab090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab094: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2ab094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2ab098: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x2AB098u;
    SET_GPR_U32(ctx, 31, 0x2AB0A0u);
    ctx->pc = 0x2AB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB098u;
    // 0x2ab09c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x2AB098u, 0x2AB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB0A0u;
label_2ab0a0:
    // 0x2ab0a0: 0x93a300b0  lbu         $v1, 0xB0($sp)
    ctx->pc = 0x2ab0a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2ab0a4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AB0A4u;
    {
        const bool branch_taken_0x2ab0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB0A4u;
        // 0x2ab0a8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab0a4) {
            ctx->pc = 0x2AB0C0u;
            goto label_2ab0c0;
        }
    }
    ctx->pc = 0x2AB0ACu;
    // 0x2ab0ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab0b0: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2ab0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2ab0b4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x2ab0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2ab0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB0B8u;
    SET_GPR_U32(ctx, 31, 0x2AB0C0u);
    ctx->pc = 0x2AB0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB0B8u;
    // 0x2ab0bc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB0B8u, 0x2AB0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB0C0u;
label_2ab0c0:
    // 0x2ab0c0: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AB0C0u;
    {
        const bool branch_taken_0x2ab0c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB0C0u;
        // 0x2ab0c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab0c0) {
            ctx->pc = 0x2AB0D8u;
            goto label_2ab0d8;
        }
    }
    ctx->pc = 0x2AB0C8u;
    // 0x2ab0c8: 0x1282003c  beq         $s4, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2AB0C8u;
    {
        const bool branch_taken_0x2ab0c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB0C8u;
        // 0x2ab0cc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab0c8) {
            ctx->pc = 0x2AB1BCu;
            goto label_2ab1bc;
        }
    }
    ctx->pc = 0x2AB0D0u;
    // 0x2ab0d0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2AB0D0u;
    {
        const bool branch_taken_0x2ab0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB0D0u;
        // 0x2ab0d4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab0d0) {
            ctx->pc = 0x2AB250u;
            goto label_2ab250;
        }
    }
    ctx->pc = 0x2AB0D8u;
label_2ab0d8:
    // 0x2ab0d8: 0x12550021  beq         $s2, $s5, . + 4 + (0x21 << 2)
    ctx->pc = 0x2AB0D8u;
    {
        const bool branch_taken_0x2ab0d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x2AB0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB0D8u;
        // 0x2ab0dc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab0d8) {
            ctx->pc = 0x2AB160u;
            goto label_2ab160;
        }
    }
    ctx->pc = 0x2AB0E0u;
    // 0x2ab0e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2ab0e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab0e4: 0x24a5f8c0  addiu       $a1, $a1, -0x740
    ctx->pc = 0x2ab0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965440));
    // 0x2ab0e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab0ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB0ECu;
    SET_GPR_U32(ctx, 31, 0x2AB0F4u);
    ctx->pc = 0x2AB0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB0ECu;
    // 0x2ab0f0: 0x27a600b4  addiu       $a2, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB0ECu, 0x2AB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB0F4u;
label_2ab0f4:
    // 0x2ab0f4: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2AB0F4u;
    {
        const bool branch_taken_0x2ab0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB0F4u;
        // 0x2ab0f8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab0f4) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB0FCu;
    // 0x2ab0fc: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x2ab0fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2ab100: 0x10f10052  beq         $a3, $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x2AB100u;
    {
        const bool branch_taken_0x2ab100 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x2AB104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB100u;
        // 0x2ab104: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab100) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB108u;
    // 0x2ab108: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x2ab108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2ab10c: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2ab10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2ab110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB114u;
    SET_GPR_U32(ctx, 31, 0x2AB11Cu);
    ctx->pc = 0x2AB118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB114u;
    // 0x2ab118: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB114u, 0x2AB11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB11Cu;
label_2ab11c:
    // 0x2ab11c: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2AB11Cu;
    {
        const bool branch_taken_0x2ab11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB11Cu;
        // 0x2ab120: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab11c) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB124u;
    // 0x2ab124: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x2ab124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2ab128: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AB128u;
    {
        const bool branch_taken_0x2ab128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB128u;
        // 0x2ab12c: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab128) {
            ctx->pc = 0x2AB13Cu;
            goto label_2ab13c;
        }
    }
    ctx->pc = 0x2AB130u;
    // 0x2ab130: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab134: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2AB134u;
    {
        const bool branch_taken_0x2ab134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB134u;
        // 0x2ab138: 0x24c6f8f8  addiu       $a2, $a2, -0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab134) {
            ctx->pc = 0x2AB218u;
            goto label_2ab218;
        }
    }
    ctx->pc = 0x2AB13Cu;
label_2ab13c:
    // 0x2ab13c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2ab13cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2ab140: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab144: 0x24c6f920  addiu       $a2, $a2, -0x6E0
    ctx->pc = 0x2ab144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965536));
    // 0x2ab148: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab14c: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2ab14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2ab150: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AB150u;
    SET_GPR_U32(ctx, 31, 0x2AB158u);
    ctx->pc = 0x2AB154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB150u;
    // 0x2ab154: 0x27a80070  addiu       $t0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AB150u, 0x2AB158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB158u;
label_2ab158:
    // 0x2ab158: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2AB158u;
    {
        const bool branch_taken_0x2ab158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB158u;
        // 0x2ab15c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab158) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB160u;
label_2ab160:
    // 0x2ab160: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ab160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ab164: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2ab164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab168: 0x24a5f660  addiu       $a1, $a1, -0x9A0
    ctx->pc = 0x2ab168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964832));
    // 0x2ab16c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2ab16cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab174: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB174u;
    SET_GPR_U32(ctx, 31, 0x2AB17Cu);
    ctx->pc = 0x2AB178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB174u;
    // 0x2ab178: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB174u, 0x2AB17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB17Cu;
label_2ab17c:
    // 0x2ab17c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2ab17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ab180: 0x14430032  bne         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2AB180u;
    {
        const bool branch_taken_0x2ab180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2AB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB180u;
        // 0x2ab184: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab180) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB188u;
    // 0x2ab188: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x2ab188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2ab18c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AB18Cu;
    {
        const bool branch_taken_0x2ab18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB18Cu;
        // 0x2ab190: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab18c) {
            ctx->pc = 0x2AB1A0u;
            goto label_2ab1a0;
        }
    }
    ctx->pc = 0x2AB194u;
    // 0x2ab194: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab198: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AB198u;
    {
        const bool branch_taken_0x2ab198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB198u;
        // 0x2ab19c: 0x24c6f948  addiu       $a2, $a2, -0x6B8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab198) {
            ctx->pc = 0x2AB1ACu;
            goto label_2ab1ac;
        }
    }
    ctx->pc = 0x2AB1A0u;
label_2ab1a0:
    // 0x2ab1a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2ab1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2ab1a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab1a8: 0x24c6d858  addiu       $a2, $a2, -0x27A8
    ctx->pc = 0x2ab1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957144));
label_2ab1ac:
    // 0x2ab1ac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AB1ACu;
    SET_GPR_U32(ctx, 31, 0x2AB1B4u);
    ctx->pc = 0x2AB1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB1ACu;
    // 0x2ab1b0: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AB1ACu, 0x2AB1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB1B4u;
label_2ab1b4:
    // 0x2ab1b4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2AB1B4u;
    {
        const bool branch_taken_0x2ab1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB1B4u;
        // 0x2ab1b8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab1b4) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB1BCu;
label_2ab1bc:
    // 0x2ab1bc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ab1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ab1c0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2ab1c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab1c4: 0x24a5f660  addiu       $a1, $a1, -0x9A0
    ctx->pc = 0x2ab1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964832));
    // 0x2ab1c8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2ab1c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab1cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab1d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB1D0u;
    SET_GPR_U32(ctx, 31, 0x2AB1D8u);
    ctx->pc = 0x2AB1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB1D0u;
    // 0x2ab1d4: 0x27a600b8  addiu       $a2, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB1D0u, 0x2AB1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB1D8u;
label_2ab1d8:
    // 0x2ab1d8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2AB1D8u;
    {
        const bool branch_taken_0x2ab1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB1D8u;
        // 0x2ab1dc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab1d8) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB1E0u;
    // 0x2ab1e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ab1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ab1e4: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x2ab1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2ab1e8: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x2ab1e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2ab1ec: 0x24a5f6a8  addiu       $a1, $a1, -0x958
    ctx->pc = 0x2ab1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964904));
    // 0x2ab1f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab1f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB1F4u;
    SET_GPR_U32(ctx, 31, 0x2AB1FCu);
    ctx->pc = 0x2AB1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB1F4u;
    // 0x2ab1f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB1F4u, 0x2AB1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB1FCu;
label_2ab1fc:
    // 0x2ab1fc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AB1FCu;
    {
        const bool branch_taken_0x2ab1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB1FCu;
        // 0x2ab200: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab1fc) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB204u;
    // 0x2ab204: 0x93a200b0  lbu         $v0, 0xB0($sp)
    ctx->pc = 0x2ab204u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2ab208: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AB208u;
    {
        const bool branch_taken_0x2ab208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB208u;
        // 0x2ab20c: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab208) {
            ctx->pc = 0x2AB22Cu;
            goto label_2ab22c;
        }
    }
    ctx->pc = 0x2AB210u;
    // 0x2ab210: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab214: 0x24c6f990  addiu       $a2, $a2, -0x670
    ctx->pc = 0x2ab214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965648));
label_2ab218:
    // 0x2ab218: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab21c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AB21Cu;
    SET_GPR_U32(ctx, 31, 0x2AB224u);
    ctx->pc = 0x2AB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB21Cu;
    // 0x2ab220: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AB21Cu, 0x2AB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB224u;
label_2ab224:
    // 0x2ab224: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2AB224u;
    {
        const bool branch_taken_0x2ab224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB224u;
        // 0x2ab228: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab224) {
            ctx->pc = 0x2AB24Cu;
            goto label_2ab24c;
        }
    }
    ctx->pc = 0x2AB22Cu;
label_2ab22c:
    // 0x2ab22c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2ab22cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2ab230: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ab230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab234: 0x24c6f9b0  addiu       $a2, $a2, -0x650
    ctx->pc = 0x2ab234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965680));
    // 0x2ab238: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ab238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab23c: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2ab23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2ab240: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AB240u;
    SET_GPR_U32(ctx, 31, 0x2AB248u);
    ctx->pc = 0x2AB244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB240u;
    // 0x2ab244: 0x27a70070  addiu       $a3, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AB240u, 0x2AB248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB248u;
label_2ab248:
    // 0x2ab248: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2ab248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2ab24c:
    // 0x2ab24c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2ab24cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2ab250:
    // 0x2ab250: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AB250u;
    SET_GPR_U32(ctx, 31, 0x2AB258u);
    ctx->pc = 0x2AB254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB250u;
    // 0x2ab254: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AB250u, 0x2AB258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB258u;
label_2ab258:
    // 0x2ab258: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2ab258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2ab25c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2ab25cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2ab260: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2ab260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2ab264: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x2ab264u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2ab268: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x2ab268u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2ab26c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x2ab26cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2ab270: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x2ab270u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2ab274: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x2ab274u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2ab278: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x2ab278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2ab27c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB27Cu;
        // 0x2ab280: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB284u;
    // 0x2ab284: 0x0  nop
    ctx->pc = 0x2ab284u;
    // NOP
}
