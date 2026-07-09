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

// Function: sub_004F2E78
// Address: 0x4f2e78 - 0x4f3110
void sub_004F2E78_0x4f2e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F2E78_0x4f2e78");
#endif

    switch (ctx->pc) {
        case 0x4f2ed8u: goto label_4f2ed8;
        case 0x4f2f10u: goto label_4f2f10;
        case 0x4f2f88u: goto label_4f2f88;
        case 0x4f3000u: goto label_4f3000;
        case 0x4f3048u: goto label_4f3048;
        case 0x4f3058u: goto label_4f3058;
        case 0x4f3088u: goto label_4f3088;
        case 0x4f3098u: goto label_4f3098;
        default: break;
    }

    ctx->pc = 0x4f2e78u;

    // 0x4f2e78: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f2e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f2e7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4f2e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4f2e80: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f2e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f2e84: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f2e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f2e88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f2e88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2e8c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f2e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f2e90: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x4f2e90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2e94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f2e98: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4f2e98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2e9c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4f2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4f2ea0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4f2ea0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2ea4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4f2ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4f2ea8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4f2ea8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2eac: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4f2eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4f2eb0: 0x3c170080  lui         $s7, 0x80
    ctx->pc = 0x4f2eb0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)128 << 16));
    // 0x4f2eb4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f2eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f2eb8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4f2eb8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2ebc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f2ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f2ec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f2ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f2ec4: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x4f2ec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4f2ec8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4f2ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x4f2ecc: 0x10400082  beqz        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x4F2ECCu;
    {
        const bool branch_taken_0x4f2ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2ECCu;
        // 0x4f2ed0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2ecc) {
            ctx->pc = 0x4F30D8u;
            goto label_4f30d8;
        }
    }
    ctx->pc = 0x4F2ED4u;
    // 0x4f2ed4: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x4f2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
label_4f2ed8:
    // 0x4f2ed8: 0x922303fc  lbu         $v1, 0x3FC($s1)
    ctx->pc = 0x4f2ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4f2edc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4f2edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4f2ee0: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x4f2ee0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4f2ee4: 0x92440004  lbu         $a0, 0x4($s2)
    ctx->pc = 0x4f2ee4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4f2ee8: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F2EE8u;
    {
        const bool branch_taken_0x4f2ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2EE8u;
        // 0x4f2eec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2ee8) {
            ctx->pc = 0x4F2EFCu;
            goto label_4f2efc;
        }
    }
    ctx->pc = 0x4F2EF0u;
    // 0x4f2ef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f2ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2ef4: 0x54820074  bnel        $a0, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x4F2EF4u;
    {
        const bool branch_taken_0x4f2ef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f2ef4) {
            ctx->pc = 0x4F2EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2EF4u;
            // 0x4f2ef8: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30C8u;
            goto label_4f30c8;
        }
    }
    ctx->pc = 0x4F2EFCu;
label_4f2efc:
    // 0x4f2efc: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4f2efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4f2f00: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4f2f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f2f04: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x4f2f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4f2f08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F2F08u;
    SET_GPR_U32(ctx, 31, 0x4F2F10u);
    ctx->pc = 0x4F2F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2F08u;
    // 0x4f2f0c: 0x442023  subu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F2F08u, 0x4F2F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2F10u;
label_4f2f10:
    // 0x4f2f10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f2f10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2f14: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x4f2f14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x4f2f18: 0x922203fc  lbu         $v0, 0x3FC($s1)
    ctx->pc = 0x4f2f18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4f2f1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4f2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4f2f20: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f2f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f2f24: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F2F24u;
    {
        const bool branch_taken_0x4f2f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2f24) {
            ctx->pc = 0x4F2F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2F24u;
            // 0x4f2f28: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2F44u;
            goto label_4f2f44;
        }
    }
    ctx->pc = 0x4F2F2Cu;
    // 0x4f2f2c: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x4f2f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x4f2f30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f2f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f2f34: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4f2f34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f2f38: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F2F38u;
    {
        const bool branch_taken_0x4f2f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2f38) {
            ctx->pc = 0x4F2F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2F38u;
            // 0x4f2f3c: 0x92430005  lbu         $v1, 0x5($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2F48u;
            goto label_4f2f48;
        }
    }
    ctx->pc = 0x4F2F40u;
    // 0x4f2f40: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x4f2f40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4f2f44:
    // 0x4f2f44: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x4f2f44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
label_4f2f48:
    // 0x4f2f48: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4f2f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f2f4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F2F4Cu;
    {
        const bool branch_taken_0x4f2f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F2F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2F4Cu;
        // 0x4f2f50: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2f4c) {
            ctx->pc = 0x4F2F5Cu;
            goto label_4f2f5c;
        }
    }
    ctx->pc = 0x4F2F54u;
    // 0x4f2f54: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F2F54u;
    {
        const bool branch_taken_0x4f2f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f2f54) {
            ctx->pc = 0x4F2F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2F54u;
            // 0x4f2f58: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2F7Cu;
            goto label_4f2f7c;
        }
    }
    ctx->pc = 0x4F2F5Cu;
label_4f2f5c:
    // 0x4f2f5c: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4f2f5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f2f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f2f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f2f64: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F2F64u;
    {
        const bool branch_taken_0x4f2f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F2F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2F64u;
        // 0x4f2f68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2f64) {
            ctx->pc = 0x4F2F74u;
            goto label_4f2f74;
        }
    }
    ctx->pc = 0x4F2F6Cu;
    // 0x4f2f6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F2F6Cu;
    {
        const bool branch_taken_0x4f2f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2F6Cu;
        // 0x4f2f70: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2f6c) {
            ctx->pc = 0x4F2F80u;
            goto label_4f2f80;
        }
    }
    ctx->pc = 0x4F2F74u;
label_4f2f74:
    // 0x4f2f74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F2F74u;
    {
        const bool branch_taken_0x4f2f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2F74u;
        // 0x4f2f78: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2f74) {
            ctx->pc = 0x4F2F80u;
            goto label_4f2f80;
        }
    }
    ctx->pc = 0x4F2F7Cu;
label_4f2f7c:
    // 0x4f2f7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4f2f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4f2f80:
    // 0x4f2f80: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F2F80u;
    SET_GPR_U32(ctx, 31, 0x4F2F88u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F2F80u, 0x4F2F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2F88u;
label_4f2f88:
    // 0x4f2f88: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4f2f88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4f2f8c: 0x92430006  lbu         $v1, 0x6($s2)
    ctx->pc = 0x4f2f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x4f2f90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f2f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f2f94: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F2F94u;
    {
        const bool branch_taken_0x4f2f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f2f94) {
            ctx->pc = 0x4F2F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2F94u;
            // 0x4f2f98: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2FC8u;
            goto label_4f2fc8;
        }
    }
    ctx->pc = 0x4F2F9Cu;
    // 0x4f2f9c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4f2f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4f2fa0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4f2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4f2fa4: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4f2fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4f2fa8: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x4f2fa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2fac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2FACu;
    {
        const bool branch_taken_0x4f2fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2FACu;
        // 0x4f2fb0: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2fac) {
            ctx->pc = 0x4F2FC4u;
            goto label_4f2fc4;
        }
    }
    ctx->pc = 0x4F2FB4u;
    // 0x4f2fb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f2fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f2fb8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f2fb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2fbc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4F2FBCu;
    {
        const bool branch_taken_0x4f2fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2fbc) {
            ctx->pc = 0x4F2FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2FBCu;
            // 0x4f2fc0: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2FC4u;
            goto label_4f2fc4;
        }
    }
    ctx->pc = 0x4F2FC4u;
label_4f2fc4:
    // 0x4f2fc4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4f2fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_4f2fc8:
    // 0x4f2fc8: 0x2e3102a  slt         $v0, $s7, $v1
    ctx->pc = 0x4f2fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f2fcc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F2FCCu;
    {
        const bool branch_taken_0x4f2fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2FCCu;
        // 0x4f2fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2fcc) {
            ctx->pc = 0x4F2FF8u;
            goto label_4f2ff8;
        }
    }
    ctx->pc = 0x4F2FD4u;
    // 0x4f2fd4: 0x922203fd  lbu         $v0, 0x3FD($s1)
    ctx->pc = 0x4f2fd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4f2fd8: 0x13c2003a  beq         $fp, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4F2FD8u;
    {
        const bool branch_taken_0x4f2fd8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F2FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2FD8u;
        // 0x4f2fdc: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2fd8) {
            ctx->pc = 0x4F30C4u;
            goto label_4f30c4;
        }
    }
    ctx->pc = 0x4F2FE0u;
    // 0x4f2fe0: 0x771823  subu        $v1, $v1, $s7
    ctx->pc = 0x4f2fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x4f2fe4: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4f2fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4f2fe8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4f2fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f2fec: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x4F2FECu;
    {
        const bool branch_taken_0x4f2fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f2fec) {
            ctx->pc = 0x4F2FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2FECu;
            // 0x4f2ff0: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30C8u;
            goto label_4f30c8;
        }
    }
    ctx->pc = 0x4F2FF4u;
    // 0x4f2ff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f2ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f2ff8:
    // 0x4f2ff8: 0xc13cb76  jal         func_4F2DD8
    ctx->pc = 0x4F2FF8u;
    SET_GPR_U32(ctx, 31, 0x4F3000u);
    ctx->pc = 0x4F2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2FF8u;
    // 0x4f2ffc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2DD8u, 0x4F2FF8u, 0x4F3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3000u;
label_4f3000:
    // 0x4f3000: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3000u;
    {
        const bool branch_taken_0x4f3000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3000) {
            ctx->pc = 0x4F3004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3000u;
            // 0x4f3004: 0x92420005  lbu         $v0, 0x5($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3010u;
            goto label_4f3010;
        }
    }
    ctx->pc = 0x4F3008u;
    // 0x4f3008: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4F3008u;
    {
        const bool branch_taken_0x4f3008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3008u;
        // 0x4f300c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3008) {
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3010u;
label_4f3010:
    // 0x4f3010: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x4f3010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4f3014: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x4f3014u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4f3018: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F3018u;
    {
        const bool branch_taken_0x4f3018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3018u;
        // 0x4f301c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3018) {
            ctx->pc = 0x4F3080u;
            goto label_4f3080;
        }
    }
    ctx->pc = 0x4F3020u;
    // 0x4f3020: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4f3020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4f3024: 0x244215b0  addiu       $v0, $v0, 0x15B0
    ctx->pc = 0x4f3024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5552));
    // 0x4f3028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f3028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f302c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f302cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f3030: 0x800008  jr          $a0
    ctx->pc = 0x4F3030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F3038u: goto label_4f3038;
            case 0x4F3040u: goto label_4f3040;
            case 0x4F3068u: goto label_4f3068;
            case 0x4F3080u: goto label_4f3080;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F3038u;
label_4f3038:
    // 0x4f3038: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4F3038u;
    {
        const bool branch_taken_0x4f3038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3038u;
        // 0x4f303c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3038) {
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3040u;
label_4f3040:
    // 0x4f3040: 0xc13cb6c  jal         func_4F2DB0
    ctx->pc = 0x4F3040u;
    SET_GPR_U32(ctx, 31, 0x4F3048u);
    ctx->pc = 0x4F3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3040u;
    // 0x4f3044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2DB0u, 0x4F3040u, 0x4F3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3048u;
label_4f3048:
    // 0x4f3048: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F3048u;
    {
        const bool branch_taken_0x4f3048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3048) {
            ctx->pc = 0x4F304Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3048u;
            // 0x4f304c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3050u;
    // 0x4f3050: 0xc13c208  jal         func_4F0820
    ctx->pc = 0x4F3050u;
    SET_GPR_U32(ctx, 31, 0x4F3058u);
    ctx->pc = 0x4F0820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0820u, 0x4F3050u, 0x4F3058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3058u;
label_4f3058:
    // 0x4f3058: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F3058u;
    {
        const bool branch_taken_0x4f3058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3058) {
            ctx->pc = 0x4F305Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3058u;
            // 0x4f305c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3060u;
    // 0x4f3060: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F3060u;
    {
        const bool branch_taken_0x4f3060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3060u;
        // 0x4f3064: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3060) {
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3068u;
label_4f3068:
    // 0x4f3068: 0x922303fd  lbu         $v1, 0x3FD($s1)
    ctx->pc = 0x4f3068u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4f306c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4f306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f3070: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3070u;
    {
        const bool branch_taken_0x4f3070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f3070) {
            ctx->pc = 0x4F3080u;
            goto label_4f3080;
        }
    }
    ctx->pc = 0x4F3078u;
    // 0x4f3078: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F3078u;
    {
        const bool branch_taken_0x4f3078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3078u;
        // 0x4f307c: 0x26100003  addiu       $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3078) {
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3080u;
label_4f3080:
    // 0x4f3080: 0xc13cb6c  jal         func_4F2DB0
    ctx->pc = 0x4F3080u;
    SET_GPR_U32(ctx, 31, 0x4F3088u);
    ctx->pc = 0x4F3084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3080u;
    // 0x4f3084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2DB0u, 0x4F3080u, 0x4F3088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3088u;
label_4f3088:
    // 0x4f3088: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3088u;
    {
        const bool branch_taken_0x4f3088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3088) {
            ctx->pc = 0x4F308Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3088u;
            // 0x4f308c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F3090u;
    // 0x4f3090: 0xc13c208  jal         func_4F0820
    ctx->pc = 0x4F3090u;
    SET_GPR_U32(ctx, 31, 0x4F3098u);
    ctx->pc = 0x4F0820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0820u, 0x4F3090u, 0x4F3098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3098u;
label_4f3098:
    // 0x4f3098: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3098u;
    {
        const bool branch_taken_0x4f3098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3098) {
            ctx->pc = 0x4F309Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3098u;
            // 0x4f309c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30A4u;
            goto label_4f30a4;
        }
    }
    ctx->pc = 0x4F30A0u;
    // 0x4f30a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4f30a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4f30a4:
    // 0x4f30a4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4f30a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4f30a8: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x4f30a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f30ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F30ACu;
    {
        const bool branch_taken_0x4f30ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f30ac) {
            ctx->pc = 0x4F30B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F30ACu;
            // 0x4f30b0: 0x96c20000  lhu         $v0, 0x0($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F30C8u;
            goto label_4f30c8;
        }
    }
    ctx->pc = 0x4F30B4u;
    // 0x4f30b4: 0x925e0005  lbu         $fp, 0x5($s2)
    ctx->pc = 0x4f30b4u;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x4f30b8: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x4f30b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x4f30bc: 0x8e770000  lw          $s7, 0x0($s3)
    ctx->pc = 0x4f30bcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4f30c0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x4f30c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_4f30c4:
    // 0x4f30c4: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x4f30c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_4f30c8:
    // 0x4f30c8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x4f30c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x4f30cc: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4f30ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f30d0: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x4F30D0u;
    {
        const bool branch_taken_0x4f30d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F30D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F30D0u;
        // 0x4f30d4: 0x1410c0  sll         $v0, $s4, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f30d0) {
            ctx->pc = 0x4F2ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f2ed8;
        }
    }
    ctx->pc = 0x4F30D8u;
label_4f30d8:
    // 0x4f30d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4f30d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f30dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4f30dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f30e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4f30e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f30e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4f30e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f30e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4f30e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f30ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4f30ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f30f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4f30f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f30f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4f30f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f30f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4f30f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f30fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4f30fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3104: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3104u;
        // 0x4f3108: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F310Cu;
    // 0x4f310c: 0x0  nop
    ctx->pc = 0x4f310cu;
    // NOP
}
