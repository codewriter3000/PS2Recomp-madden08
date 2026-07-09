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

// Function: FUN_007d9920
// Address: 0x7d9920 - 0x7d9ba8
void FUN_007d9920_0x7d9920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d9920_0x7d9920");
#endif

    switch (ctx->pc) {
        case 0x7d9968u: goto label_7d9968;
        case 0x7d9984u: goto label_7d9984;
        case 0x7d99a0u: goto label_7d99a0;
        case 0x7d99b0u: goto label_7d99b0;
        case 0x7d99f0u: goto label_7d99f0;
        case 0x7d9a00u: goto label_7d9a00;
        case 0x7d9a1cu: goto label_7d9a1c;
        case 0x7d9a30u: goto label_7d9a30;
        case 0x7d9a40u: goto label_7d9a40;
        case 0x7d9a50u: goto label_7d9a50;
        case 0x7d9a60u: goto label_7d9a60;
        case 0x7d9a70u: goto label_7d9a70;
        case 0x7d9a80u: goto label_7d9a80;
        case 0x7d9aa8u: goto label_7d9aa8;
        case 0x7d9ac0u: goto label_7d9ac0;
        case 0x7d9b00u: goto label_7d9b00;
        case 0x7d9b24u: goto label_7d9b24;
        case 0x7d9b44u: goto label_7d9b44;
        case 0x7d9b64u: goto label_7d9b64;
        case 0x7d9b74u: goto label_7d9b74;
        default: break;
    }

    ctx->pc = 0x7d9920u;

    // 0x7d9920: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7d9920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7d9924: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7d9924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7d9928: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7d9928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7d992c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d992cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9930: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7d9930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7d9934: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7d9934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7d9938: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7d9938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7d993c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7d993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7d9940: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7d9940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7d9944: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7d9944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7d9948: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7d9948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7d994c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d994cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d9950: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7d9950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7d9954: 0x10800088  beqz        $a0, . + 4 + (0x88 << 2)
    ctx->pc = 0x7D9954u;
    {
        const bool branch_taken_0x7d9954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9954u;
        // 0x7d9958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9954) {
            ctx->pc = 0x7D9B78u;
            goto label_7d9b78;
        }
    }
    ctx->pc = 0x7D995Cu;
    // 0x7d995c: 0x8e33004c  lw          $s3, 0x4C($s1)
    ctx->pc = 0x7d995cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7d9960: 0xc1f65b6  jal         func_7D96D8
    ctx->pc = 0x7D9960u;
    SET_GPR_U32(ctx, 31, 0x7D9968u);
    ctx->pc = 0x7D9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9960u;
    // 0x7d9964: 0x96320014  lhu         $s2, 0x14($s1) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D96D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D96D8u, 0x7D9960u, 0x7D9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9968u;
label_7d9968:
    // 0x7d9968: 0x8e260058  lw          $a2, 0x58($s1)
    ctx->pc = 0x7d9968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x7d996c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d996cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9970: 0x8e270054  lw          $a3, 0x54($s1)
    ctx->pc = 0x7d9970u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x7d9974: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d9974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9978: 0x26280050  addiu       $t0, $s1, 0x50
    ctx->pc = 0x7d9978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x7d997c: 0xc1f6516  jal         func_7D9458
    ctx->pc = 0x7D997Cu;
    SET_GPR_U32(ctx, 31, 0x7D9984u);
    ctx->pc = 0x7D9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D997Cu;
    // 0x7d9980: 0x26690004  addiu       $t1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9458u, 0x7D997Cu, 0x7D9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9984u;
label_7d9984:
    // 0x7d9984: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7d9984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9988: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7D9988u;
    {
        const bool branch_taken_0x7d9988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7D998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9988u;
        // 0x7d998c: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9988) {
            ctx->pc = 0x7D99E4u;
            goto label_7d99e4;
        }
    }
    ctx->pc = 0x7D9990u;
    // 0x7d9990: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D9990u;
    {
        const bool branch_taken_0x7d9990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9990u;
        // 0x7d9994: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9990) {
            ctx->pc = 0x7D99DCu;
            goto label_7d99dc;
        }
    }
    ctx->pc = 0x7D9998u;
    // 0x7d9998: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d9998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d999c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7d999cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7d99a0:
    // 0x7d99a0: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x7d99a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7d99a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D99A4u;
    {
        const bool branch_taken_0x7d99a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D99A4u;
        // 0x7d99a8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d99a4) {
            ctx->pc = 0x7D99CCu;
            goto label_7d99cc;
        }
    }
    ctx->pc = 0x7D99ACu;
    // 0x7d99ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7d99acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7d99b0:
    // 0x7d99b0: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x7d99b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7d99b4: 0x0  nop
    ctx->pc = 0x7d99b4u;
    // NOP
    // 0x7d99b8: 0x0  nop
    ctx->pc = 0x7d99b8u;
    // NOP
    // 0x7d99bc: 0x0  nop
    ctx->pc = 0x7d99bcu;
    // NOP
    // 0x7d99c0: 0x0  nop
    ctx->pc = 0x7d99c0u;
    // NOP
    // 0x7d99c4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D99C4u;
    {
        const bool branch_taken_0x7d99c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d99c4) {
            ctx->pc = 0x7D99C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D99C4u;
            // 0x7d99c8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D99B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d99b0;
        }
    }
    ctx->pc = 0x7D99CCu;
label_7d99cc:
    // 0x7d99cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d99ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d99d0: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x7d99d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7d99d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7D99D4u;
    {
        const bool branch_taken_0x7d99d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D99D4u;
        // 0x7d99d8: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d99d4) {
            ctx->pc = 0x7D99A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d99a0;
        }
    }
    ctx->pc = 0x7D99DCu;
label_7d99dc:
    // 0x7d99dc: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x7D99DCu;
    {
        const bool branch_taken_0x7d99dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D99E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D99DCu;
        // 0x7d99e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d99dc) {
            ctx->pc = 0x7D9B78u;
            goto label_7d9b78;
        }
    }
    ctx->pc = 0x7D99E4u;
label_7d99e4:
    // 0x7d99e4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7d99e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7d99e8: 0xc1f6630  jal         func_7D98C0
    ctx->pc = 0x7D99E8u;
    SET_GPR_U32(ctx, 31, 0x7D99F0u);
    ctx->pc = 0x7D99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D99E8u;
    // 0x7d99ec: 0x96250014  lhu         $a1, 0x14($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D98C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D98C0u, 0x7D99E8u, 0x7D99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D99F0u;
label_7d99f0:
    // 0x7d99f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d99f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d99f4: 0x96250016  lhu         $a1, 0x16($s1)
    ctx->pc = 0x7d99f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x7d99f8: 0xc1f6638  jal         func_7D98E0
    ctx->pc = 0x7D99F8u;
    SET_GPR_U32(ctx, 31, 0x7D9A00u);
    ctx->pc = 0x7D99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D99F8u;
    // 0x7d99fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D98E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D98E0u, 0x7D99F8u, 0x7D9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A00u;
label_7d9a00:
    // 0x7d9a00: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7d9a00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9a04: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a08: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7d9a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7d9a0c: 0x2178021  addu        $s0, $s0, $s7
    ctx->pc = 0x7d9a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x7d9a10: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7d9a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x7d9a14: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7D9A14u;
    SET_GPR_U32(ctx, 31, 0x7D9A1Cu);
    ctx->pc = 0x7D9A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A14u;
    // 0x7d9a18: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7D9A14u, 0x7D9A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A1Cu;
label_7d9a1c:
    // 0x7d9a1c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d9a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9a24: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x7d9a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x7d9a28: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9A28u;
    SET_GPR_U32(ctx, 31, 0x7D9A30u);
    ctx->pc = 0x7D9A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A28u;
    // 0x7d9a2c: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9A28u, 0x7D9A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A30u;
label_7d9a30:
    // 0x7d9a30: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7d9a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d9a34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d9a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9a38: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9A38u;
    SET_GPR_U32(ctx, 31, 0x7D9A40u);
    ctx->pc = 0x7D9A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A38u;
    // 0x7d9a3c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9A38u, 0x7D9A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A40u;
label_7d9a40:
    // 0x7d9a40: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x7d9a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7d9a44: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a48: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9A48u;
    SET_GPR_U32(ctx, 31, 0x7D9A50u);
    ctx->pc = 0x7D9A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A48u;
    // 0x7d9a4c: 0x92260013  lbu         $a2, 0x13($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9A48u, 0x7D9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A50u;
label_7d9a50:
    // 0x7d9a50: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a54: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x7d9a54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7d9a58: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9A58u;
    SET_GPR_U32(ctx, 31, 0x7D9A60u);
    ctx->pc = 0x7D9A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A58u;
    // 0x7d9a5c: 0x92260013  lbu         $a2, 0x13($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9A58u, 0x7D9A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A60u;
label_7d9a60:
    // 0x7d9a60: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a64: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x7d9a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7d9a68: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9A68u;
    SET_GPR_U32(ctx, 31, 0x7D9A70u);
    ctx->pc = 0x7D9A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A68u;
    // 0x7d9a6c: 0x92260013  lbu         $a2, 0x13($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9A68u, 0x7D9A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A70u;
label_7d9a70:
    // 0x7d9a70: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a74: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x7d9a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7d9a78: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9A78u;
    SET_GPR_U32(ctx, 31, 0x7D9A80u);
    ctx->pc = 0x7D9A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9A78u;
    // 0x7d9a7c: 0x92260013  lbu         $a2, 0x13($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9A78u, 0x7D9A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9A80u;
label_7d9a80:
    // 0x7d9a80: 0x3c033148  lui         $v1, 0x3148
    ctx->pc = 0x7d9a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12616 << 16));
    // 0x7d9a84: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7d9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7d9a88: 0x34635348  ori         $v1, $v1, 0x5348
    ctx->pc = 0x7d9a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21320);
    // 0x7d9a8c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D9A8Cu;
    {
        const bool branch_taken_0x7d9a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7d9a8c) {
            ctx->pc = 0x7D9AA8u;
            goto label_7d9aa8;
        }
    }
    ctx->pc = 0x7D9A94u;
    // 0x7d9a94: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x7d9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x7d9a98: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9a9c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7d9a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d9aa0: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9AA0u;
    SET_GPR_U32(ctx, 31, 0x7D9AA8u);
    ctx->pc = 0x7D9AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9AA0u;
    // 0x7d9aa4: 0x92260013  lbu         $a2, 0x13($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9AA0u, 0x7D9AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9AA8u;
label_7d9aa8:
    // 0x7d9aa8: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x7D9AA8u;
    {
        const bool branch_taken_0x7d9aa8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9AA8u;
        // 0x7d9aac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9aa8) {
            ctx->pc = 0x7D9B54u;
            goto label_7d9b54;
        }
    }
    ctx->pc = 0x7D9AB0u;
    // 0x7d9ab0: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x7d9ab0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7d9ab4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7d9ab4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d9ab8: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x7d9ab8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7d9abc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7d9abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_7d9ac0:
    // 0x7d9ac0: 0x10760011  beq         $v1, $s6, . + 4 + (0x11 << 2)
    ctx->pc = 0x7D9AC0u;
    {
        const bool branch_taken_0x7d9ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x7D9AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9AC0u;
        // 0x7d9ac4: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9ac0) {
            ctx->pc = 0x7D9B08u;
            goto label_7d9b08;
        }
    }
    ctx->pc = 0x7D9AC8u;
    // 0x7d9ac8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D9AC8u;
    {
        const bool branch_taken_0x7d9ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d9ac8) {
            ctx->pc = 0x7D9AE0u;
            goto label_7d9ae0;
        }
    }
    ctx->pc = 0x7D9AD0u;
    // 0x7d9ad0: 0x50750007  beql        $v1, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D9AD0u;
    {
        const bool branch_taken_0x7d9ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x7d9ad0) {
            ctx->pc = 0x7D9AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9AD0u;
            // 0x7d9ad4: 0x8e220054  lw          $v0, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9AF0u;
            goto label_7d9af0;
        }
    }
    ctx->pc = 0x7D9AD8u;
    // 0x7d9ad8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7D9AD8u;
    {
        const bool branch_taken_0x7d9ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9AD8u;
        // 0x7d9adc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9ad8) {
            ctx->pc = 0x7D9B48u;
            goto label_7d9b48;
        }
    }
    ctx->pc = 0x7D9AE0u;
label_7d9ae0:
    // 0x7d9ae0: 0x50740012  beql        $v1, $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x7D9AE0u;
    {
        const bool branch_taken_0x7d9ae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x7d9ae0) {
            ctx->pc = 0x7D9AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9AE0u;
            // 0x7d9ae4: 0x8e230054  lw          $v1, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9B2Cu;
            goto label_7d9b2c;
        }
    }
    ctx->pc = 0x7D9AE8u;
    // 0x7d9ae8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7D9AE8u;
    {
        const bool branch_taken_0x7d9ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9AE8u;
        // 0x7d9aec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9ae8) {
            ctx->pc = 0x7D9B48u;
            goto label_7d9b48;
        }
    }
    ctx->pc = 0x7D9AF0u;
label_7d9af0:
    // 0x7d9af0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9af4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7d9af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7d9af8: 0xc1f6798  jal         func_7D9E60
    ctx->pc = 0x7D9AF8u;
    SET_GPR_U32(ctx, 31, 0x7D9B00u);
    ctx->pc = 0x7D9AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9AF8u;
    // 0x7d9afc: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9E60u, 0x7D9AF8u, 0x7D9B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9B00u;
label_7d9b00:
    // 0x7d9b00: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7D9B00u;
    {
        const bool branch_taken_0x7d9b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9B00u;
        // 0x7d9b04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9b00) {
            ctx->pc = 0x7D9B48u;
            goto label_7d9b48;
        }
    }
    ctx->pc = 0x7D9B08u;
label_7d9b08:
    // 0x7d9b08: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x7d9b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x7d9b0c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x7d9b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x7d9b10: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d9b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d9b18: 0x92260013  lbu         $a2, 0x13($s1)
    ctx->pc = 0x7d9b18u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x7d9b1c: 0xc1f67be  jal         func_7D9EF8
    ctx->pc = 0x7D9B1Cu;
    SET_GPR_U32(ctx, 31, 0x7D9B24u);
    ctx->pc = 0x7D9B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9B1Cu;
    // 0x7d9b20: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9EF8u, 0x7D9B1Cu, 0x7D9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9B24u;
label_7d9b24:
    // 0x7d9b24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7D9B24u;
    {
        const bool branch_taken_0x7d9b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9B24u;
        // 0x7d9b28: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9b24) {
            ctx->pc = 0x7D9B48u;
            goto label_7d9b48;
        }
    }
    ctx->pc = 0x7D9B2Cu;
label_7d9b2c:
    // 0x7d9b2c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7d9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7d9b30: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9b34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d9b38: 0x92260013  lbu         $a2, 0x13($s1)
    ctx->pc = 0x7d9b38u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 19)));
    // 0x7d9b3c: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9B3Cu;
    SET_GPR_U32(ctx, 31, 0x7D9B44u);
    ctx->pc = 0x7D9B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9B3Cu;
    // 0x7d9b40: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9B3Cu, 0x7D9B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9B44u;
label_7d9b44:
    // 0x7d9b44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7d9b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7d9b48:
    // 0x7d9b48: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x7d9b48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7d9b4c: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x7D9B4Cu;
    {
        const bool branch_taken_0x7d9b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d9b4c) {
            ctx->pc = 0x7D9B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9B4Cu;
            // 0x7d9b50: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9ac0;
        }
    }
    ctx->pc = 0x7D9B54u;
label_7d9b54:
    // 0x7d9b54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9b58: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7d9b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9b5c: 0xc1f67a2  jal         func_7D9E88
    ctx->pc = 0x7D9B5Cu;
    SET_GPR_U32(ctx, 31, 0x7D9B64u);
    ctx->pc = 0x7D9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9B5Cu;
    // 0x7d9b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9E88u, 0x7D9B5Cu, 0x7D9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9B64u;
label_7d9b64:
    // 0x7d9b64: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7d9b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d9b68: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x7d9b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9b6c: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9B6Cu;
    SET_GPR_U32(ctx, 31, 0x7D9B74u);
    ctx->pc = 0x7D9B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9B6Cu;
    // 0x7d9b70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9B6Cu, 0x7D9B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9B74u;
label_7d9b74:
    // 0x7d9b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d9b78:
    // 0x7d9b78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7d9b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7d9b7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7d9b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7d9b80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7d9b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d9b84: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7d9b84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d9b88: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7d9b88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d9b8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7d9b8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d9b90: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7d9b90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d9b94: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7d9b94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d9b98: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7d9b98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d9b9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d9b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9BA0u;
        // 0x7d9ba4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9BA8u;
}
