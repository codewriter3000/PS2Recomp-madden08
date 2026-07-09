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

// Function: sub_007EA990
// Address: 0x7ea990 - 0x7eab00
void sub_007EA990_0x7ea990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EA990_0x7ea990");
#endif

    switch (ctx->pc) {
        case 0x7ea9d8u: goto label_7ea9d8;
        case 0x7ea9e8u: goto label_7ea9e8;
        case 0x7ea9f8u: goto label_7ea9f8;
        case 0x7eaa00u: goto label_7eaa00;
        case 0x7eaa08u: goto label_7eaa08;
        case 0x7eaa14u: goto label_7eaa14;
        case 0x7eaa1cu: goto label_7eaa1c;
        case 0x7eaa24u: goto label_7eaa24;
        case 0x7eaa34u: goto label_7eaa34;
        case 0x7eaa48u: goto label_7eaa48;
        case 0x7eaa60u: goto label_7eaa60;
        case 0x7eaa78u: goto label_7eaa78;
        case 0x7eaa90u: goto label_7eaa90;
        case 0x7eaaa8u: goto label_7eaaa8;
        case 0x7eaac0u: goto label_7eaac0;
        case 0x7eaae0u: goto label_7eaae0;
        default: break;
    }

    ctx->pc = 0x7ea990u;

    // 0x7ea990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ea990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ea994: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ea994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ea998: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ea998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ea99c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ea99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ea9a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ea9a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea9a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ea9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ea9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea9ac: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7ea9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7ea9b0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EA9B0u;
    {
        const bool branch_taken_0x7ea9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7EA9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA9B0u;
        // 0x7ea9b4: 0x26510050  addiu       $s1, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea9b0) {
            ctx->pc = 0x7EA9C4u;
            goto label_7ea9c4;
        }
    }
    ctx->pc = 0x7EA9B8u;
    // 0x7ea9b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ea9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea9bc: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x7EA9BCu;
    {
        const bool branch_taken_0x7ea9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA9BCu;
        // 0x7ea9c0: 0xa3821f71  sb          $v0, 0x1F71($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8049), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea9bc) {
            ctx->pc = 0x7EAAE4u;
            goto label_7eaae4;
        }
    }
    ctx->pc = 0x7EA9C4u;
label_7ea9c4:
    // 0x7ea9c4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7ea9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ea9c8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7EA9C8u;
    {
        const bool branch_taken_0x7ea9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA9C8u;
        // 0x7ea9cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea9c8) {
            ctx->pc = 0x7EAA2Cu;
            goto label_7eaa2c;
        }
    }
    ctx->pc = 0x7EA9D0u;
    // 0x7ea9d0: 0xc1fa7ee  jal         func_7E9FB8
    ctx->pc = 0x7EA9D0u;
    SET_GPR_U32(ctx, 31, 0x7EA9D8u);
    ctx->pc = 0x7E9FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FB8u, 0x7EA9D0u, 0x7EA9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA9D8u;
label_7ea9d8:
    // 0x7ea9d8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7EA9D8u;
    {
        const bool branch_taken_0x7ea9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea9d8) {
            ctx->pc = 0x7EA9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA9D8u;
            // 0x7ea9dc: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAA0Cu;
            goto label_7eaa0c;
        }
    }
    ctx->pc = 0x7EA9E0u;
    // 0x7ea9e0: 0xc1f74a2  jal         func_7DD288
    ctx->pc = 0x7EA9E0u;
    SET_GPR_U32(ctx, 31, 0x7EA9E8u);
    ctx->pc = 0x7DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD288u, 0x7EA9E0u, 0x7EA9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA9E8u;
label_7ea9e8:
    // 0x7ea9e8: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x7ea9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7ea9ec: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x7ea9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x7ea9f0: 0xc1e336c  jal         func_78CDB0
    ctx->pc = 0x7EA9F0u;
    SET_GPR_U32(ctx, 31, 0x7EA9F8u);
    ctx->pc = 0x7EA9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA9F0u;
    // 0x7ea9f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CDB0u, 0x7EA9F0u, 0x7EA9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA9F8u;
label_7ea9f8:
    // 0x7ea9f8: 0xc1f74b2  jal         func_7DD2C8
    ctx->pc = 0x7EA9F8u;
    SET_GPR_U32(ctx, 31, 0x7EAA00u);
    ctx->pc = 0x7DD2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD2C8u, 0x7EA9F8u, 0x7EAA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA00u;
label_7eaa00:
    // 0x7eaa00: 0xc1e3278  jal         func_78C9E0
    ctx->pc = 0x7EAA00u;
    SET_GPR_U32(ctx, 31, 0x7EAA08u);
    ctx->pc = 0x7EAA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAA00u;
    // 0x7eaa04: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9E0u, 0x7EAA00u, 0x7EAA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA08u;
label_7eaa08:
    // 0x7eaa08: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7eaa08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7eaa0c:
    // 0x7eaa0c: 0xc1f7bcc  jal         func_7DEF30
    ctx->pc = 0x7EAA0Cu;
    SET_GPR_U32(ctx, 31, 0x7EAA14u);
    ctx->pc = 0x7EAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAA0Cu;
    // 0x7eaa10: 0x26500080  addiu       $s0, $s2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEF30u, 0x7EAA0Cu, 0x7EAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA14u;
label_7eaa14:
    // 0x7eaa14: 0xc20a434  jal         func_8290D0
    ctx->pc = 0x7EAA14u;
    SET_GPR_U32(ctx, 31, 0x7EAA1Cu);
    ctx->pc = 0x7EAA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAA14u;
    // 0x7eaa18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8290D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8290D0u, 0x7EAA14u, 0x7EAA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA1Cu;
label_7eaa1c:
    // 0x7eaa1c: 0xc20a40e  jal         func_829038
    ctx->pc = 0x7EAA1Cu;
    SET_GPR_U32(ctx, 31, 0x7EAA24u);
    ctx->pc = 0x7EAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAA1Cu;
    // 0x7eaa20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829038u, 0x7EAA1Cu, 0x7EAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA24u;
label_7eaa24:
    // 0x7eaa24: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x7eaa24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x7eaa28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7eaa28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eaa2c:
    // 0x7eaa2c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7EAA2Cu;
    SET_GPR_U32(ctx, 31, 0x7EAA34u);
    ctx->pc = 0x7EAA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAA2Cu;
    // 0x7eaa30: 0xa3821f70  sb          $v0, 0x1F70($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 8048), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7EAA2Cu, 0x7EAA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA34u;
label_7eaa34:
    // 0x7eaa34: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7eaa34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7eaa38: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EAA38u;
    {
        const bool branch_taken_0x7eaa38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaa38) {
            ctx->pc = 0x7EAA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAA38u;
            // 0x7eaa3c: 0x8e240084  lw          $a0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAA50u;
            goto label_7eaa50;
        }
    }
    ctx->pc = 0x7EAA40u;
    // 0x7eaa40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EAA40u;
    SET_GPR_U32(ctx, 31, 0x7EAA48u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EAA40u, 0x7EAA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA48u;
label_7eaa48:
    // 0x7eaa48: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x7eaa48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x7eaa4c: 0x8e240084  lw          $a0, 0x84($s1)
    ctx->pc = 0x7eaa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7eaa50:
    // 0x7eaa50: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EAA50u;
    {
        const bool branch_taken_0x7eaa50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaa50) {
            ctx->pc = 0x7EAA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAA50u;
            // 0x7eaa54: 0x8e240080  lw          $a0, 0x80($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAA68u;
            goto label_7eaa68;
        }
    }
    ctx->pc = 0x7EAA58u;
    // 0x7eaa58: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EAA58u;
    SET_GPR_U32(ctx, 31, 0x7EAA60u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EAA58u, 0x7EAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA60u;
label_7eaa60:
    // 0x7eaa60: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x7eaa60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x7eaa64: 0x8e240080  lw          $a0, 0x80($s1)
    ctx->pc = 0x7eaa64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_7eaa68:
    // 0x7eaa68: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EAA68u;
    {
        const bool branch_taken_0x7eaa68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaa68) {
            ctx->pc = 0x7EAA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAA68u;
            // 0x7eaa6c: 0x8e24008c  lw          $a0, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAA80u;
            goto label_7eaa80;
        }
    }
    ctx->pc = 0x7EAA70u;
    // 0x7eaa70: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EAA70u;
    SET_GPR_U32(ctx, 31, 0x7EAA78u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EAA70u, 0x7EAA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA78u;
label_7eaa78:
    // 0x7eaa78: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x7eaa78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x7eaa7c: 0x8e24008c  lw          $a0, 0x8C($s1)
    ctx->pc = 0x7eaa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_7eaa80:
    // 0x7eaa80: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EAA80u;
    {
        const bool branch_taken_0x7eaa80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaa80) {
            ctx->pc = 0x7EAA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAA80u;
            // 0x7eaa84: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAA98u;
            goto label_7eaa98;
        }
    }
    ctx->pc = 0x7EAA88u;
    // 0x7eaa88: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EAA88u;
    SET_GPR_U32(ctx, 31, 0x7EAA90u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EAA88u, 0x7EAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAA90u;
label_7eaa90:
    // 0x7eaa90: 0xae20008c  sw          $zero, 0x8C($s1)
    ctx->pc = 0x7eaa90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 0));
    // 0x7eaa94: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7eaa94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7eaa98:
    // 0x7eaa98: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EAA98u;
    {
        const bool branch_taken_0x7eaa98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaa98) {
            ctx->pc = 0x7EAA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAA98u;
            // 0x7eaa9c: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAAB0u;
            goto label_7eaab0;
        }
    }
    ctx->pc = 0x7EAAA0u;
    // 0x7eaaa0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EAAA0u;
    SET_GPR_U32(ctx, 31, 0x7EAAA8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EAAA0u, 0x7EAAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAAA8u;
label_7eaaa8:
    // 0x7eaaa8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7eaaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7eaaac: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7eaaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7eaab0:
    // 0x7eaab0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EAAB0u;
    {
        const bool branch_taken_0x7eaab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eaab0) {
            ctx->pc = 0x7EAAC4u;
            goto label_7eaac4;
        }
    }
    ctx->pc = 0x7EAAB8u;
    // 0x7eaab8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EAAB8u;
    SET_GPR_U32(ctx, 31, 0x7EAAC0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EAAB8u, 0x7EAAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAAC0u;
label_7eaac0:
    // 0x7eaac0: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x7eaac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_7eaac4:
    // 0x7eaac4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7eaac4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x7eaac8: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x7eaac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7eaacc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x7eaaccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x7eaad0: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EAAD0u;
    {
        const bool branch_taken_0x7eaad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x7eaad0) {
            ctx->pc = 0x7EAAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EAAD0u;
            // 0x7eaad4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EAAE8u;
            goto label_7eaae8;
        }
    }
    ctx->pc = 0x7EAAD8u;
    // 0x7eaad8: 0xc1fd622  jal         func_7F5888
    ctx->pc = 0x7EAAD8u;
    SET_GPR_U32(ctx, 31, 0x7EAAE0u);
    ctx->pc = 0x7F5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5888u, 0x7EAAD8u, 0x7EAAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAAE0u;
label_7eaae0:
    // 0x7eaae0: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x7eaae0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
label_7eaae4:
    // 0x7eaae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7eaae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7eaae8:
    // 0x7eaae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7eaae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eaaec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7eaaecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eaaf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eaaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eaaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EAAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAAF4u;
        // 0x7eaaf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EAAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EAAFCu;
    // 0x7eaafc: 0x0  nop
    ctx->pc = 0x7eaafcu;
    // NOP
}
