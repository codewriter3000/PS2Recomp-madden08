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

// Function: FUN_006ef950
// Address: 0x6ef950 - 0x6efa90
void FUN_006ef950_0x6ef950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef950_0x6ef950");
#endif

    switch (ctx->pc) {
        case 0x6ef994u: goto label_6ef994;
        case 0x6ef9a8u: goto label_6ef9a8;
        case 0x6ef9c0u: goto label_6ef9c0;
        case 0x6ef9dcu: goto label_6ef9dc;
        case 0x6efa00u: goto label_6efa00;
        case 0x6efa18u: goto label_6efa18;
        case 0x6efa24u: goto label_6efa24;
        case 0x6efa40u: goto label_6efa40;
        case 0x6efa58u: goto label_6efa58;
        case 0x6efa70u: goto label_6efa70;
        case 0x6efa78u: goto label_6efa78;
        default: break;
    }

    ctx->pc = 0x6ef950u;

    // 0x6ef950: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6ef950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef954: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ef954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ef958: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6ef958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6ef95c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ef95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef960: 0x3c064c54  lui         $a2, 0x4C54
    ctx->pc = 0x6ef960u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19540 << 16));
    // 0x6ef964: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6ef964u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6ef968: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ef968u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ef96c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ef96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ef970: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ef970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ef974: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ef978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ef97c: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x6ef97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x6ef980: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ef980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ef984: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6ef984u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6ef988: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6ef988u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6ef98c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6EF98Cu;
    SET_GPR_U32(ctx, 31, 0x6EF994u);
    ctx->pc = 0x6EF990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF98Cu;
    // 0x6ef990: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6EF98Cu, 0x6EF994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF994u;
label_6ef994:
    // 0x6ef994: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ef994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef998: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ef998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef99c: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6ef99cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6ef9a0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ef9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef9a4: 0x0  nop
    ctx->pc = 0x6ef9a4u;
    // NOP
label_6ef9a8:
    // 0x6ef9a8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6ef9a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef9ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ef9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef9b0: 0x2645ffe8  addiu       $a1, $s2, -0x18
    ctx->pc = 0x6ef9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
    // 0x6ef9b4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6ef9b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef9b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EF9B8u;
    SET_GPR_U32(ctx, 31, 0x6EF9C0u);
    ctx->pc = 0x6EF9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF9B8u;
    // 0x6ef9bc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EF9B8u, 0x6EF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF9C0u;
label_6ef9c0:
    // 0x6ef9c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6ef9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6ef9c4: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x6ef9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x6ef9c8: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x6ef9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x6ef9cc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6ef9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef9d0: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6ef9d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6ef9d4: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF9D4u;
    SET_GPR_U32(ctx, 31, 0x6EF9DCu);
    ctx->pc = 0x6EF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF9D4u;
    // 0x6ef9d8: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF9D4u, 0x6EF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF9DCu;
label_6ef9dc:
    // 0x6ef9dc: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6ef9dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ef9e0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x6EF9E0u;
    {
        const bool branch_taken_0x6ef9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF9E0u;
        // 0x6ef9e4: 0x8f86c6b4  lw          $a2, -0x394C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef9e0) {
            ctx->pc = 0x6EF9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ef9a8;
        }
    }
    ctx->pc = 0x6EF9E8u;
    // 0x6ef9e8: 0x3c045054  lui         $a0, 0x5054
    ctx->pc = 0x6ef9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20564 << 16));
    // 0x6ef9ec: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6ef9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6ef9f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ef9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef9f4: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6ef9f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6ef9f8: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EF9F8u;
    SET_GPR_U32(ctx, 31, 0x6EFA00u);
    ctx->pc = 0x6EF9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF9F8u;
    // 0x6ef9fc: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EF9F8u, 0x6EFA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA00u;
label_6efa00:
    // 0x6efa00: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x6efa00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x6efa04: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6efa04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6efa08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6efa08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efa0c: 0x34844753  ori         $a0, $a0, 0x4753
    ctx->pc = 0x6efa0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18259);
    // 0x6efa10: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EFA10u;
    SET_GPR_U32(ctx, 31, 0x6EFA18u);
    ctx->pc = 0x6EFA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFA10u;
    // 0x6efa14: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EFA10u, 0x6EFA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA18u;
label_6efa18:
    // 0x6efa18: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6efa18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6efa1c: 0xc1bbc90  jal         func_6EF240
    ctx->pc = 0x6EFA1Cu;
    SET_GPR_U32(ctx, 31, 0x6EFA24u);
    ctx->pc = 0x6EFA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFA1Cu;
    // 0x6efa20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF240u, 0x6EFA1Cu, 0x6EFA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA24u;
label_6efa24:
    // 0x6efa24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6efa24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efa28: 0x3c044d46  lui         $a0, 0x4D46
    ctx->pc = 0x6efa28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19782 << 16));
    // 0x6efa2c: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6efa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6efa30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6efa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efa34: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6efa34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6efa38: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EFA38u;
    SET_GPR_U32(ctx, 31, 0x6EFA40u);
    ctx->pc = 0x6EFA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFA38u;
    // 0x6efa3c: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EFA38u, 0x6EFA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA40u;
label_6efa40:
    // 0x6efa40: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x6efa40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x6efa44: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6efa44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6efa48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6efa48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efa4c: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6efa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6efa50: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EFA50u;
    SET_GPR_U32(ctx, 31, 0x6EFA58u);
    ctx->pc = 0x6EFA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFA50u;
    // 0x6efa54: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EFA50u, 0x6EFA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA58u;
label_6efa58:
    // 0x6efa58: 0x3c044c54  lui         $a0, 0x4C54
    ctx->pc = 0x6efa58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19540 << 16));
    // 0x6efa5c: 0x3c054c54  lui         $a1, 0x4C54
    ctx->pc = 0x6efa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19540 << 16));
    // 0x6efa60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6efa60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efa64: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6efa64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6efa68: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6EFA68u;
    SET_GPR_U32(ctx, 31, 0x6EFA70u);
    ctx->pc = 0x6EFA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFA68u;
    // 0x6efa6c: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6EFA68u, 0x6EFA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA70u;
label_6efa70:
    // 0x6efa70: 0xc1bb704  jal         func_6EDC10
    ctx->pc = 0x6EFA70u;
    SET_GPR_U32(ctx, 31, 0x6EFA78u);
    ctx->pc = 0x6EDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDC10u, 0x6EFA70u, 0x6EFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFA78u;
label_6efa78:
    // 0x6efa78: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6efa78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6efa7c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6efa7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6efa80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6efa80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6efa84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6efa84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6efa88: 0x3e00008  jr          $ra
    ctx->pc = 0x6EFA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFA88u;
        // 0x6efa8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EFA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EFA90u;
}
