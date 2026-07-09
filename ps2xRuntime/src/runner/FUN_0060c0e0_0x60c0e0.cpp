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

// Function: FUN_0060c0e0
// Address: 0x60c0e0 - 0x60c2f8
void FUN_0060c0e0_0x60c0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060c0e0_0x60c0e0");
#endif

    switch (ctx->pc) {
        case 0x60c118u: goto label_60c118;
        case 0x60c120u: goto label_60c120;
        case 0x60c128u: goto label_60c128;
        case 0x60c138u: goto label_60c138;
        case 0x60c1a8u: goto label_60c1a8;
        case 0x60c1bcu: goto label_60c1bc;
        case 0x60c1d4u: goto label_60c1d4;
        case 0x60c1e0u: goto label_60c1e0;
        case 0x60c1ecu: goto label_60c1ec;
        case 0x60c1f8u: goto label_60c1f8;
        case 0x60c20cu: goto label_60c20c;
        case 0x60c224u: goto label_60c224;
        case 0x60c258u: goto label_60c258;
        case 0x60c270u: goto label_60c270;
        case 0x60c280u: goto label_60c280;
        case 0x60c294u: goto label_60c294;
        case 0x60c2b0u: goto label_60c2b0;
        default: break;
    }

    ctx->pc = 0x60c0e0u;

    // 0x60c0e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x60c0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x60c0e4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x60c0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x60c0e8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x60c0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x60c0ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x60c0ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c0f0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x60c0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x60c0f4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x60c0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x60c0f8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x60c0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x60c0fc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x60c0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x60c100: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x60c100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x60c104: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x60c104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x60c108: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x60c108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x60c10c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x60c10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x60c110: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60C110u;
    SET_GPR_U32(ctx, 31, 0x60C118u);
    ctx->pc = 0x60C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C110u;
    // 0x60c114: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60C110u, 0x60C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C118u;
label_60c118:
    // 0x60c118: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60C118u;
    SET_GPR_U32(ctx, 31, 0x60C120u);
    ctx->pc = 0x60C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C118u;
    // 0x60c11c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60C118u, 0x60C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C120u;
label_60c120:
    // 0x60c120: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60C120u;
    SET_GPR_U32(ctx, 31, 0x60C128u);
    ctx->pc = 0x60C124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C120u;
    // 0x60c124: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60C120u, 0x60C128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C128u;
label_60c128:
    // 0x60c128: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x60c128u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c12c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x60c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x60c130: 0x245e7368  addiu       $fp, $v0, 0x7368
    ctx->pc = 0x60c130u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 29544));
    // 0x60c134: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x60c134u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_60c138:
    // 0x60c138: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60c138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c13c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x60c13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x60c140: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x60c140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60c144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60c148: 0x1062005b  beq         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x60C148u;
    {
        const bool branch_taken_0x60c148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C148u;
        // 0x60c14c: 0x26930001  addiu       $s3, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c148) {
            ctx->pc = 0x60C2B8u;
            goto label_60c2b8;
        }
    }
    ctx->pc = 0x60C150u;
    // 0x60c150: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60C150u;
    {
        const bool branch_taken_0x60c150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C150u;
        // 0x60c154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c150) {
            ctx->pc = 0x60C160u;
            goto label_60c160;
        }
    }
    ctx->pc = 0x60C158u;
    // 0x60c158: 0x54770005  bnel        $v1, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x60C158u;
    {
        const bool branch_taken_0x60c158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x60c158) {
            ctx->pc = 0x60C15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C158u;
            // 0x60c15c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C170u;
            goto label_60c170;
        }
    }
    ctx->pc = 0x60C160u;
label_60c160:
    // 0x60c160: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x60c160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x60c164: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x60c164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60c168: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x60C168u;
    {
        const bool branch_taken_0x60c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C168u;
        // 0x60c16c: 0x244273b0  addiu       $v0, $v0, 0x73B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c168) {
            ctx->pc = 0x60C184u;
            goto label_60c184;
        }
    }
    ctx->pc = 0x60C170u;
label_60c170:
    // 0x60c170: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x60C170u;
    {
        const bool branch_taken_0x60c170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C170u;
        // 0x60c174: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c170) {
            ctx->pc = 0x60C18Cu;
            goto label_60c18c;
        }
    }
    ctx->pc = 0x60C178u;
    // 0x60c178: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x60c178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x60c17c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x60c17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60c180: 0x244273b8  addiu       $v0, $v0, 0x73B8
    ctx->pc = 0x60c180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29624));
label_60c184:
    // 0x60c184: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x60c184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x60c188: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x60c188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_60c18c:
    // 0x60c18c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x60c18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x60c190: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x60c190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x60c194: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x60c194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x60c198: 0xac7e0000  sw          $fp, 0x0($v1)
    ctx->pc = 0x60c198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 30));
    // 0x60c19c: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x60c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x60c1a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60C1A0u;
    SET_GPR_U32(ctx, 31, 0x60C1A8u);
    ctx->pc = 0x60C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C1A0u;
    // 0x60c1a4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60C1A0u, 0x60C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C1A8u;
label_60c1a8:
    // 0x60c1a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60c1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c1ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x60c1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c1b0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x60c1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x60c1b4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x60C1B4u;
    SET_GPR_U32(ctx, 31, 0x60C1BCu);
    ctx->pc = 0x60C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C1B4u;
    // 0x60c1b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x60C1B4u, 0x60C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C1BCu;
label_60c1bc:
    // 0x60c1bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c1c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x60c1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60c1c4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60C1C4u;
    {
        const bool branch_taken_0x60c1c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x60c1c4) {
            ctx->pc = 0x60C1D8u;
            goto label_60c1d8;
        }
    }
    ctx->pc = 0x60C1CCu;
    // 0x60c1cc: 0xc154a1c  jal         func_552870
    ctx->pc = 0x60C1CCu;
    SET_GPR_U32(ctx, 31, 0x60C1D4u);
    ctx->pc = 0x60C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C1CCu;
    // 0x60c1d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x60C1CCu, 0x60C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C1D4u;
label_60c1d4:
    // 0x60c1d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_60c1d8:
    // 0x60c1d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60C1D8u;
    SET_GPR_U32(ctx, 31, 0x60C1E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60C1D8u, 0x60C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C1E0u;
label_60c1e0:
    // 0x60c1e0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x60c1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x60c1e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60C1E4u;
    SET_GPR_U32(ctx, 31, 0x60C1ECu);
    ctx->pc = 0x60C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C1E4u;
    // 0x60c1e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60C1E4u, 0x60C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C1ECu;
label_60c1ec:
    // 0x60c1ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60c1ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c1f0: 0xc18909c  jal         func_624270
    ctx->pc = 0x60C1F0u;
    SET_GPR_U32(ctx, 31, 0x60C1F8u);
    ctx->pc = 0x60C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C1F0u;
    // 0x60c1f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x60C1F0u, 0x60C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C1F8u;
label_60c1f8:
    // 0x60c1f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c1f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c1fc: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x60C1FCu;
    {
        const bool branch_taken_0x60c1fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C1FCu;
        // 0x60c200: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c1fc) {
            ctx->pc = 0x60C238u;
            goto label_60c238;
        }
    }
    ctx->pc = 0x60C204u;
    // 0x60c204: 0xc1890c0  jal         func_624300
    ctx->pc = 0x60C204u;
    SET_GPR_U32(ctx, 31, 0x60C20Cu);
    ctx->pc = 0x60C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C204u;
    // 0x60c208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624300u, 0x60C204u, 0x60C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C20Cu;
label_60c20c:
    // 0x60c20c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c210: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60C210u;
    {
        const bool branch_taken_0x60c210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x60C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C210u;
        // 0x60c214: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c210) {
            ctx->pc = 0x60C238u;
            goto label_60c238;
        }
    }
    ctx->pc = 0x60C218u;
    // 0x60c218: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x60c218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x60c21c: 0xc1899fc  jal         func_6267F0
    ctx->pc = 0x60C21Cu;
    SET_GPR_U32(ctx, 31, 0x60C224u);
    ctx->pc = 0x60C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C21Cu;
    // 0x60c220: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6267F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6267F0u, 0x60C21Cu, 0x60C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C224u;
label_60c224:
    // 0x60c224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c228: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x60C228u;
    {
        const bool branch_taken_0x60c228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x60c228) {
            ctx->pc = 0x60C22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C228u;
            // 0x60c22c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C278u;
            goto label_60c278;
        }
    }
    ctx->pc = 0x60C230u;
    // 0x60c230: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60c230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60c234: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x60c234u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_60c238:
    // 0x60c238: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x60c238u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x60c23c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60C23Cu;
    {
        const bool branch_taken_0x60c23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C23Cu;
        // 0x60c240: 0x2d11021  addu        $v0, $s6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c23c) {
            ctx->pc = 0x60C260u;
            goto label_60c260;
        }
    }
    ctx->pc = 0x60C244u;
    // 0x60c244: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x60c244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60c248: 0x1477000b  bne         $v1, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x60C248u;
    {
        const bool branch_taken_0x60c248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x60C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C248u;
        // 0x60c24c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c248) {
            ctx->pc = 0x60C278u;
            goto label_60c278;
        }
    }
    ctx->pc = 0x60C250u;
    // 0x60c250: 0xc18cd60  jal         func_633580
    ctx->pc = 0x60C250u;
    SET_GPR_U32(ctx, 31, 0x60C258u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x60C250u, 0x60C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C258u;
label_60c258:
    // 0x60c258: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60C258u;
    {
        const bool branch_taken_0x60c258 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x60C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C258u;
        // 0x60c25c: 0x26930001  addiu       $s3, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c258) {
            ctx->pc = 0x60C27Cu;
            goto label_60c27c;
        }
    }
    ctx->pc = 0x60C260u;
label_60c260:
    // 0x60c260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60c260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c264: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x60c264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c268: 0xc168540  jal         func_5A1500
    ctx->pc = 0x60C268u;
    SET_GPR_U32(ctx, 31, 0x60C270u);
    ctx->pc = 0x60C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C268u;
    // 0x60c26c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1500u, 0x60C268u, 0x60C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C270u;
label_60c270:
    // 0x60c270: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60c270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c274: 0x0  nop
    ctx->pc = 0x60c274u;
    // NOP
label_60c278:
    // 0x60c278: 0x26930001  addiu       $s3, $s4, 0x1
    ctx->pc = 0x60c278u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_60c27c:
    // 0x60c27c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x60c27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_60c280:
    // 0x60c280: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x60c280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60c284: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x60C284u;
    {
        const bool branch_taken_0x60c284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C284u;
        // 0x60c288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c284) {
            ctx->pc = 0x60C2B8u;
            goto label_60c2b8;
        }
    }
    ctx->pc = 0x60C28Cu;
    // 0x60c28c: 0xc17222c  jal         func_5C88B0
    ctx->pc = 0x60C28Cu;
    SET_GPR_U32(ctx, 31, 0x60C294u);
    ctx->pc = 0x60C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60C28Cu;
    // 0x60c290: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C88B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C88B0u, 0x60C28Cu, 0x60C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C294u;
label_60c294:
    // 0x60c294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60c294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c298: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x60c298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c29c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60c29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60c2a0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60C2A0u;
    {
        const bool branch_taken_0x60c2a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C2A0u;
        // 0x60c2a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c2a0) {
            ctx->pc = 0x60C2B8u;
            goto label_60c2b8;
        }
    }
    ctx->pc = 0x60C2A8u;
    // 0x60c2a8: 0xc168540  jal         func_5A1500
    ctx->pc = 0x60C2A8u;
    SET_GPR_U32(ctx, 31, 0x60C2B0u);
    ctx->pc = 0x5A1500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1500u, 0x60C2A8u, 0x60C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60C2B0u;
label_60c2b0:
    // 0x60c2b0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x60C2B0u;
    {
        const bool branch_taken_0x60c2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C2B0u;
        // 0x60c2b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c2b0) {
            ctx->pc = 0x60C280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60c280;
        }
    }
    ctx->pc = 0x60C2B8u;
label_60c2b8:
    // 0x60c2b8: 0x327400ff  andi        $s4, $s3, 0xFF
    ctx->pc = 0x60c2b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x60c2bc: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x60c2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x60c2c0: 0x5440ff9d  bnel        $v0, $zero, . + 4 + (-0x63 << 2)
    ctx->pc = 0x60C2C0u;
    {
        const bool branch_taken_0x60c2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60c2c0) {
            ctx->pc = 0x60C2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60C2C0u;
            // 0x60c2c4: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60C138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60c138;
        }
    }
    ctx->pc = 0x60C2C8u;
    // 0x60c2c8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x60c2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x60c2cc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x60c2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60c2d0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x60c2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60c2d4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x60c2d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60c2d8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x60c2d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60c2dc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x60c2dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60c2e0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x60c2e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60c2e4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x60c2e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60c2e8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x60c2e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60c2ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x60c2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60c2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x60C2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C2F0u;
        // 0x60c2f4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60C2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60C2F8u;
}
