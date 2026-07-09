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

// Function: FUN_0027fee8
// Address: 0x27fee8 - 0x280158
void FUN_0027fee8_0x27fee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027fee8_0x27fee8");
#endif

    switch (ctx->pc) {
        case 0x27ff24u: goto label_27ff24;
        case 0x27ff2cu: goto label_27ff2c;
        case 0x27ff34u: goto label_27ff34;
        case 0x27ff5cu: goto label_27ff5c;
        case 0x27ff7cu: goto label_27ff7c;
        case 0x27ff8cu: goto label_27ff8c;
        case 0x27ff9cu: goto label_27ff9c;
        case 0x27ffacu: goto label_27ffac;
        case 0x27ffb8u: goto label_27ffb8;
        case 0x27ffc8u: goto label_27ffc8;
        case 0x27ffdcu: goto label_27ffdc;
        case 0x27ffe4u: goto label_27ffe4;
        case 0x27fff8u: goto label_27fff8;
        case 0x280010u: goto label_280010;
        case 0x280020u: goto label_280020;
        case 0x280028u: goto label_280028;
        case 0x28003cu: goto label_28003c;
        case 0x28004cu: goto label_28004c;
        case 0x280068u: goto label_280068;
        case 0x28007cu: goto label_28007c;
        case 0x280094u: goto label_280094;
        case 0x2800a0u: goto label_2800a0;
        case 0x2800b4u: goto label_2800b4;
        case 0x2800d0u: goto label_2800d0;
        case 0x2800d8u: goto label_2800d8;
        case 0x2800ecu: goto label_2800ec;
        case 0x280108u: goto label_280108;
        case 0x28011cu: goto label_28011c;
        case 0x280124u: goto label_280124;
        case 0x28012cu: goto label_28012c;
        case 0x280134u: goto label_280134;
        default: break;
    }

    ctx->pc = 0x27fee8u;

    // 0x27fee8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27feec: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x27feecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x27fef0: 0x90432a98  lbu         $v1, 0x2A98($v0)
    ctx->pc = 0x27fef0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x162A98u));
    // 0x27fef4: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x27fef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x27fef8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x27fef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x27fefc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27fefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ff00: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x27ff00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x27ff04: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x27ff04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27ff08: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x27ff08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x27ff0c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x27ff0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x27ff10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x27ff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x27ff14: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x27ff14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x27ff18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27ff18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27ff1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27FF1Cu;
    SET_GPR_U32(ctx, 31, 0x27FF24u);
    ctx->pc = 0x27FF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF1Cu;
    // 0x27ff20: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27FF1Cu, 0x27FF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF24u;
label_27ff24:
    // 0x27ff24: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x27FF24u;
    SET_GPR_U32(ctx, 31, 0x27FF2Cu);
    ctx->pc = 0x27FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF24u;
    // 0x27ff28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x27FF24u, 0x27FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF2Cu;
label_27ff2c:
    // 0x27ff2c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x27FF2Cu;
    SET_GPR_U32(ctx, 31, 0x27FF34u);
    ctx->pc = 0x27FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF2Cu;
    // 0x27ff30: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x27FF2Cu, 0x27FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF34u;
label_27ff34:
    // 0x27ff34: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27FF34u;
    {
        const bool branch_taken_0x27ff34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FF34u;
        // 0x27ff38: 0x8f82f408  lw          $v0, -0xBF8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ff34) {
            ctx->pc = 0x27FF64u;
            goto label_27ff64;
        }
    }
    ctx->pc = 0x27FF3Cu;
    // 0x27ff3c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x27FF3Cu;
    {
        const bool branch_taken_0x27ff3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27ff3c) {
            ctx->pc = 0x27FF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27FF3Cu;
            // 0x27ff40: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27FF68u;
            goto label_27ff68;
        }
    }
    ctx->pc = 0x27FF44u;
    // 0x27ff44: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27ff48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ff4c: 0x24a52aa0  addiu       $a1, $a1, 0x2AA0
    ctx->pc = 0x27ff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10912));
    // 0x27ff50: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27ff50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ff54: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x27FF54u;
    SET_GPR_U32(ctx, 31, 0x27FF5Cu);
    ctx->pc = 0x27FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF54u;
    // 0x27ff58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x27FF54u, 0x27FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF5Cu;
label_27ff5c:
    // 0x27ff5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27FF5Cu;
    {
        const bool branch_taken_0x27ff5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FF5Cu;
        // 0x27ff60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ff5c) {
            ctx->pc = 0x27FF80u;
            goto label_27ff80;
        }
    }
    ctx->pc = 0x27FF64u;
label_27ff64:
    // 0x27ff64: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27ff64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_27ff68:
    // 0x27ff68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ff68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ff6c: 0x24a52ac0  addiu       $a1, $a1, 0x2AC0
    ctx->pc = 0x27ff6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10944));
    // 0x27ff70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x27ff70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ff74: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x27FF74u;
    SET_GPR_U32(ctx, 31, 0x27FF7Cu);
    ctx->pc = 0x27FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF74u;
    // 0x27ff78: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x27FF74u, 0x27FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF7Cu;
label_27ff7c:
    // 0x27ff7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27ff80:
    // 0x27ff80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27ff80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ff84: 0xc1c2194  jal         func_708650
    ctx->pc = 0x27FF84u;
    SET_GPR_U32(ctx, 31, 0x27FF8Cu);
    ctx->pc = 0x27FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF84u;
    // 0x27ff88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x27FF84u, 0x27FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF8Cu;
label_27ff8c:
    // 0x27ff8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27ff8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ff90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ff90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ff94: 0xc1c2542  jal         func_709508
    ctx->pc = 0x27FF94u;
    SET_GPR_U32(ctx, 31, 0x27FF9Cu);
    ctx->pc = 0x27FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FF94u;
    // 0x27ff98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x27FF94u, 0x27FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FF9Cu;
label_27ff9c:
    // 0x27ff9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27ff9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ffa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ffa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ffa4: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x27FFA4u;
    SET_GPR_U32(ctx, 31, 0x27FFACu);
    ctx->pc = 0x27FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FFA4u;
    // 0x27ffa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x27FFA4u, 0x27FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FFACu;
label_27ffac:
    // 0x27ffac: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x27ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x27ffb0: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x27FFB0u;
    SET_GPR_U32(ctx, 31, 0x27FFB8u);
    ctx->pc = 0x27FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FFB0u;
    // 0x27ffb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x27FFB0u, 0x27FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FFB8u;
label_27ffb8:
    // 0x27ffb8: 0x3c044e44  lui         $a0, 0x4E44
    ctx->pc = 0x27ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20036 << 16));
    // 0x27ffbc: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x27ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x27ffc0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x27FFC0u;
    SET_GPR_U32(ctx, 31, 0x27FFC8u);
    ctx->pc = 0x27FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FFC0u;
    // 0x27ffc4: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x27FFC0u, 0x27FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FFC8u;
label_27ffc8:
    // 0x27ffc8: 0x8f83f408  lw          $v1, -0xBF8($gp)
    ctx->pc = 0x27ffc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964232)));
    // 0x27ffcc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27FFCCu;
    {
        const bool branch_taken_0x27ffcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27ffcc) {
            ctx->pc = 0x27FFDCu;
            goto label_27ffdc;
        }
    }
    ctx->pc = 0x27FFD4u;
    // 0x27ffd4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x27FFD4u;
    SET_GPR_U32(ctx, 31, 0x27FFDCu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x27FFD4u, 0x27FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FFDCu;
label_27ffdc:
    // 0x27ffdc: 0xc0a0250  jal         func_280940
    ctx->pc = 0x27FFDCu;
    SET_GPR_U32(ctx, 31, 0x27FFE4u);
    ctx->pc = 0x280940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280940u, 0x27FFDCu, 0x27FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FFE4u;
label_27ffe4:
    // 0x27ffe4: 0x8f82f408  lw          $v0, -0xBF8($gp)
    ctx->pc = 0x27ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964232)));
    // 0x27ffe8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27FFE8u;
    {
        const bool branch_taken_0x27ffe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27ffe8) {
            ctx->pc = 0x280018u;
            goto label_280018;
        }
    }
    ctx->pc = 0x27FFF0u;
    // 0x27fff0: 0xc09fc52  jal         func_27F148
    ctx->pc = 0x27FFF0u;
    SET_GPR_U32(ctx, 31, 0x27FFF8u);
    ctx->pc = 0x27F148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F148u, 0x27FFF0u, 0x27FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FFF8u;
label_27fff8:
    // 0x27fff8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27fffc: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x27fffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x280000: 0x9786f3f4  lhu         $a2, -0xC0C($gp)
    ctx->pc = 0x280000u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964212)));
    // 0x280004: 0x24841770  addiu       $a0, $a0, 0x1770
    ctx->pc = 0x280004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6000));
    // 0x280008: 0xc06aeb0  jal         func_1ABAC0
    ctx->pc = 0x280008u;
    SET_GPR_U32(ctx, 31, 0x280010u);
    ctx->pc = 0x28000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280008u;
    // 0x28000c: 0x24a517f0  addiu       $a1, $a1, 0x17F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABAC0u, 0x280008u, 0x280010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280010u;
label_280010:
    // 0x280010: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x280010u;
    {
        const bool branch_taken_0x280010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x280010) {
            ctx->pc = 0x280020u;
            goto label_280020;
        }
    }
    ctx->pc = 0x280018u;
label_280018:
    // 0x280018: 0xc09fcb4  jal         func_27F2D0
    ctx->pc = 0x280018u;
    SET_GPR_U32(ctx, 31, 0x280020u);
    ctx->pc = 0x27F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F2D0u, 0x280018u, 0x280020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280020u;
label_280020:
    // 0x280020: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x280020u;
    SET_GPR_U32(ctx, 31, 0x280028u);
    ctx->pc = 0x280024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280020u;
    // 0x280024: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x280020u, 0x280028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280028u;
label_280028:
    // 0x280028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x280028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28002c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28002Cu;
    {
        const bool branch_taken_0x28002c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x28002c) {
            ctx->pc = 0x280044u;
            goto label_280044;
        }
    }
    ctx->pc = 0x280034u;
    // 0x280034: 0xc19ab78  jal         func_66ADE0
    ctx->pc = 0x280034u;
    SET_GPR_U32(ctx, 31, 0x28003Cu);
    ctx->pc = 0x66ADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ADE0u, 0x280034u, 0x28003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28003Cu;
label_28003c:
    // 0x28003c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28003Cu;
    {
        const bool branch_taken_0x28003c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28003Cu;
        // 0x280040: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28003c) {
            ctx->pc = 0x280050u;
            goto label_280050;
        }
    }
    ctx->pc = 0x280044u;
label_280044:
    // 0x280044: 0xc066cfc  jal         func_19B3F0
    ctx->pc = 0x280044u;
    SET_GPR_U32(ctx, 31, 0x28004Cu);
    ctx->pc = 0x19B3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B3F0u, 0x280044u, 0x28004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28004Cu;
label_28004c:
    // 0x28004c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x28004cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_280050:
    // 0x280050: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x280050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x280054: 0x24541450  addiu       $s4, $v0, 0x1450
    ctx->pc = 0x280054u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x280058: 0x247313d0  addiu       $s3, $v1, 0x13D0
    ctx->pc = 0x280058u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 5072));
    // 0x28005c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x28005cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280060: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x280060u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x280064: 0x0  nop
    ctx->pc = 0x280064u;
    // NOP
label_280068:
    // 0x280068: 0x96710000  lhu         $s1, 0x0($s3)
    ctx->pc = 0x280068u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x28006c: 0x96900000  lhu         $s0, 0x0($s4)
    ctx->pc = 0x28006cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x280070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x280070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280074: 0xc066f64  jal         func_19BD90
    ctx->pc = 0x280074u;
    SET_GPR_U32(ctx, 31, 0x28007Cu);
    ctx->pc = 0x280078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280074u;
    // 0x280078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BD90u, 0x280074u, 0x28007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28007Cu;
label_28007c:
    // 0x28007c: 0x9783f400  lhu         $v1, -0xC00($gp)
    ctx->pc = 0x28007cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
    // 0x280080: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x280080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x280084: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x280084u;
    {
        const bool branch_taken_0x280084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x280088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280084u;
        // 0x280088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280084) {
            ctx->pc = 0x2800B4u;
            goto label_2800b4;
        }
    }
    ctx->pc = 0x28008Cu;
    // 0x28008c: 0xc066d22  jal         func_19B488
    ctx->pc = 0x28008Cu;
    SET_GPR_U32(ctx, 31, 0x280094u);
    ctx->pc = 0x280090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28008Cu;
    // 0x280090: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B488u, 0x28008Cu, 0x280094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280094u;
label_280094:
    // 0x280094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x280094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280098: 0xc0740aa  jal         func_1D02A8
    ctx->pc = 0x280098u;
    SET_GPR_U32(ctx, 31, 0x2800A0u);
    ctx->pc = 0x28009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280098u;
    // 0x28009c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02A8u, 0x280098u, 0x2800A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2800A0u;
label_2800a0:
    // 0x2800a0: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2800A0u;
    {
        const bool branch_taken_0x2800a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2800a0) {
            ctx->pc = 0x2800A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2800A0u;
            // 0x2800a4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2800B8u;
            goto label_2800b8;
        }
    }
    ctx->pc = 0x2800A8u;
    // 0x2800a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2800a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2800ac: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2800ACu;
    SET_GPR_U32(ctx, 31, 0x2800B4u);
    ctx->pc = 0x2800B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2800ACu;
    // 0x2800b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2800ACu, 0x2800B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2800B4u;
label_2800b4:
    // 0x2800b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2800b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2800b8:
    // 0x2800b8: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x2800b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x2800bc: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x2800bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2800c0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2800C0u;
    {
        const bool branch_taken_0x2800c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2800C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2800C0u;
        // 0x2800c4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2800c0) {
            ctx->pc = 0x280068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280068;
        }
    }
    ctx->pc = 0x2800C8u;
    // 0x2800c8: 0xc0a0056  jal         func_280158
    ctx->pc = 0x2800C8u;
    SET_GPR_U32(ctx, 31, 0x2800D0u);
    ctx->pc = 0x280158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280158u, 0x2800C8u, 0x2800D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2800D0u;
label_2800d0:
    // 0x2800d0: 0xc09fc6e  jal         func_27F1B8
    ctx->pc = 0x2800D0u;
    SET_GPR_U32(ctx, 31, 0x2800D8u);
    ctx->pc = 0x27F1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F1B8u, 0x2800D0u, 0x2800D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2800D8u;
label_2800d8:
    // 0x2800d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2800d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2800dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2800dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2800e0: 0x24a52ad0  addiu       $a1, $a1, 0x2AD0
    ctx->pc = 0x2800e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10960));
    // 0x2800e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2800E4u;
    SET_GPR_U32(ctx, 31, 0x2800ECu);
    ctx->pc = 0x2800E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2800E4u;
    // 0x2800e8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2800E4u, 0x2800ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2800ECu;
label_2800ec:
    // 0x2800ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2800ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2800f0: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x2800f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2800f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2800f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2800f8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2800F8u;
    {
        const bool branch_taken_0x2800f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2800f8) {
            ctx->pc = 0x28010Cu;
            goto label_28010c;
        }
    }
    ctx->pc = 0x280100u;
    // 0x280100: 0xc067386  jal         func_19CE18
    ctx->pc = 0x280100u;
    SET_GPR_U32(ctx, 31, 0x280108u);
    ctx->pc = 0x280104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280100u;
    // 0x280104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE18u, 0x280100u, 0x280108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280108u;
label_280108:
    // 0x280108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x280108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_28010c:
    // 0x28010c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28010Cu;
    {
        const bool branch_taken_0x28010c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x280110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28010Cu;
        // 0x280110: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28010c) {
            ctx->pc = 0x28011Cu;
            goto label_28011c;
        }
    }
    ctx->pc = 0x280114u;
    // 0x280114: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x280114u;
    SET_GPR_U32(ctx, 31, 0x28011Cu);
    ctx->pc = 0x280118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280114u;
    // 0x280118: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x280114u, 0x28011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28011Cu;
label_28011c:
    // 0x28011c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x28011Cu;
    SET_GPR_U32(ctx, 31, 0x280124u);
    ctx->pc = 0x280120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28011Cu;
    // 0x280120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x28011Cu, 0x280124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280124u;
label_280124:
    // 0x280124: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x280124u;
    SET_GPR_U32(ctx, 31, 0x28012Cu);
    ctx->pc = 0x280128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280124u;
    // 0x280128: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x280124u, 0x28012Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28012Cu;
label_28012c:
    // 0x28012c: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x28012Cu;
    SET_GPR_U32(ctx, 31, 0x280134u);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x28012Cu, 0x280134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280134u;
label_280134:
    // 0x280134: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x280134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x280138: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x280138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28013c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x28013cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x280140: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x280140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x280144: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x280144u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x280148: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x280148u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28014c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28014cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x280150: 0x3e00008  jr          $ra
    ctx->pc = 0x280150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280150u;
        // 0x280154: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280158u;
}
