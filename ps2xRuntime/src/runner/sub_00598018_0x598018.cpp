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

// Function: sub_00598018
// Address: 0x598018 - 0x5981b8
void sub_00598018_0x598018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598018_0x598018");
#endif

    switch (ctx->pc) {
        case 0x59805cu: goto label_59805c;
        case 0x59808cu: goto label_59808c;
        case 0x5980acu: goto label_5980ac;
        case 0x5980b8u: goto label_5980b8;
        case 0x5980ccu: goto label_5980cc;
        case 0x5980d0u: goto label_5980d0;
        case 0x5980f0u: goto label_5980f0;
        case 0x598108u: goto label_598108;
        case 0x598128u: goto label_598128;
        case 0x598170u: goto label_598170;
        case 0x598184u: goto label_598184;
        default: break;
    }

    ctx->pc = 0x598018u;

    // 0x598018: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x598018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x59801c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x59801cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x598020: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x598020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x598024: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x598024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x598028: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x598028u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59802c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x59802cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x598030: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x598030u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598034: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x598034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x598038: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x598038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59803c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x59803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x598040: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x598040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x598044: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x598044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x598048: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x598048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x59804c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x59804cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x598050: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x598050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x598054: 0xc165fe6  jal         func_597F98
    ctx->pc = 0x598054u;
    SET_GPR_U32(ctx, 31, 0x59805Cu);
    ctx->pc = 0x598058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598054u;
    // 0x598058: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597F98u, 0x598054u, 0x59805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59805Cu;
label_59805c:
    // 0x59805c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59805cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598060: 0x12000048  beqz        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x598060u;
    {
        const bool branch_taken_0x598060 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x598064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598060u;
        // 0x598064: 0xaf90973c  sw          $s0, -0x68C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940476), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598060) {
            ctx->pc = 0x598184u;
            goto label_598184;
        }
    }
    ctx->pc = 0x598068u;
    // 0x598068: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x598068u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x59806c: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x59806cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x598070: 0x25087228  addiu       $t0, $t0, 0x7228
    ctx->pc = 0x598070u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29224));
    // 0x598074: 0x24e76f68  addiu       $a3, $a3, 0x6F68
    ctx->pc = 0x598074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 28520));
    // 0x598078: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x598078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59807c: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x59807cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x598080: 0x24050180  addiu       $a1, $zero, 0x180
    ctx->pc = 0x598080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x598084: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x598084u;
    SET_GPR_U32(ctx, 31, 0x59808Cu);
    ctx->pc = 0x598088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598084u;
    // 0x598088: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x598084u, 0x59808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59808Cu;
label_59808c:
    // 0x59808c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x59808cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598090: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x598090u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x598094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x598094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598098: 0x24e772b0  addiu       $a3, $a3, 0x72B0
    ctx->pc = 0x598098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29360));
    // 0x59809c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x59809cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5980a0: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x5980a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x5980a4: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5980A4u;
    SET_GPR_U32(ctx, 31, 0x5980ACu);
    ctx->pc = 0x5980A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5980A4u;
    // 0x5980a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5980A4u, 0x5980ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5980ACu;
label_5980ac:
    // 0x5980ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5980acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5980b0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x5980B0u;
    SET_GPR_U32(ctx, 31, 0x5980B8u);
    ctx->pc = 0x5980B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5980B0u;
    // 0x5980b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x5980B0u, 0x5980B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5980B8u;
label_5980b8:
    // 0x5980b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5980b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5980bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5980bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5980c0: 0xaf829744  sw          $v0, -0x68BC($gp)
    ctx->pc = 0x5980c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940484), GPR_U32(ctx, 2));
    // 0x5980c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5980C4u;
    SET_GPR_U32(ctx, 31, 0x5980CCu);
    ctx->pc = 0x5980C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5980C4u;
    // 0x5980c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5980C4u, 0x5980CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5980CCu;
label_5980cc:
    // 0x5980cc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5980ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_5980d0:
    // 0x5980d0: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x5980d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5980d4: 0x24635148  addiu       $v1, $v1, 0x5148
    ctx->pc = 0x5980d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20808));
    // 0x5980d8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5980d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5980dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5980dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5980e0: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x5980e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5980e4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x5980e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5980e8: 0xc165b0a  jal         func_596C28
    ctx->pc = 0x5980E8u;
    SET_GPR_U32(ctx, 31, 0x5980F0u);
    ctx->pc = 0x5980ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5980E8u;
    // 0x5980ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596C28u, 0x5980E8u, 0x5980F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5980F0u;
label_5980f0:
    // 0x5980f0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5980F0u;
    {
        const bool branch_taken_0x5980f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5980f0) {
            ctx->pc = 0x5980F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5980F0u;
            // 0x5980f4: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x598150u;
            goto label_598150;
        }
    }
    ctx->pc = 0x5980F8u;
    // 0x5980f8: 0x8e330010  lw          $s3, 0x10($s1)
    ctx->pc = 0x5980f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5980fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5980fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598100: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x598100u;
    {
        const bool branch_taken_0x598100 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x598104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598100u;
        // 0x598104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598100) {
            ctx->pc = 0x59814Cu;
            goto label_59814c;
        }
    }
    ctx->pc = 0x598108u;
label_598108:
    // 0x598108: 0x8e290004  lw          $t1, 0x4($s1)
    ctx->pc = 0x598108u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x59810c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59810cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598110: 0x8e2a000c  lw          $t2, 0xC($s1)
    ctx->pc = 0x598110u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x598114: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x598114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598118: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x598118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59811c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59811cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598120: 0xc165da4  jal         func_597690
    ctx->pc = 0x598120u;
    SET_GPR_U32(ctx, 31, 0x598128u);
    ctx->pc = 0x598124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598120u;
    // 0x598124: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597690u, 0x598120u, 0x598128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598128u;
label_598128:
    // 0x598128: 0x8f849744  lw          $a0, -0x68BC($gp)
    ctx->pc = 0x598128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x59812c: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x59812cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x598130: 0x50900a  movz        $s2, $v0, $s0
    ctx->pc = 0x598130u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x598134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x598134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x598138: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x598138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59813c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x59813cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x598140: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x598140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x598144: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x598144u;
    {
        const bool branch_taken_0x598144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x598148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598144u;
        // 0x598148: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598144) {
            ctx->pc = 0x598108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598108;
        }
    }
    ctx->pc = 0x59814Cu;
label_59814c:
    // 0x59814c: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x59814cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_598150:
    // 0x598150: 0x2e82001c  sltiu       $v0, $s4, 0x1C
    ctx->pc = 0x598150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x598154: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x598154u;
    {
        const bool branch_taken_0x598154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x598158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598154u;
        // 0x598158: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598154) {
            ctx->pc = 0x5980D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5980d0;
        }
    }
    ctx->pc = 0x59815Cu;
    // 0x59815c: 0x3c060059  lui         $a2, 0x59
    ctx->pc = 0x59815cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)89 << 16));
    // 0x598160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x598160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598164: 0x24c676f8  addiu       $a2, $a2, 0x76F8
    ctx->pc = 0x598164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30456));
    // 0x598168: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x598168u;
    SET_GPR_U32(ctx, 31, 0x598170u);
    ctx->pc = 0x59816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598168u;
    // 0x59816c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x598168u, 0x598170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598170u;
label_598170:
    // 0x598170: 0x3c060059  lui         $a2, 0x59
    ctx->pc = 0x598170u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)89 << 16));
    // 0x598174: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x598174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598178: 0x24c677a8  addiu       $a2, $a2, 0x77A8
    ctx->pc = 0x598178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30632));
    // 0x59817c: 0xc153e0e  jal         func_54F838
    ctx->pc = 0x59817Cu;
    SET_GPR_U32(ctx, 31, 0x598184u);
    ctx->pc = 0x598180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59817Cu;
    // 0x598180: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F838u, 0x59817Cu, 0x598184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598184u;
label_598184:
    // 0x598184: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x598184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x598188: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x598188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59818c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x59818cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x598190: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x598190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x598194: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x598194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x598198: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x598198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59819c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x59819cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5981a0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5981a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5981a4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5981a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5981a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5981a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5981ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5981ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5981B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5981ACu;
        // 0x5981b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5981ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5981B4u;
    // 0x5981b4: 0x0  nop
    ctx->pc = 0x5981b4u;
    // NOP
}
