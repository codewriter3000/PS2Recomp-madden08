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

// Function: sub_00454DE0
// Address: 0x454de0 - 0x454f68
void sub_00454DE0_0x454de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00454DE0_0x454de0");
#endif

    switch (ctx->pc) {
        case 0x454e38u: goto label_454e38;
        case 0x454e40u: goto label_454e40;
        case 0x454e5cu: goto label_454e5c;
        case 0x454e70u: goto label_454e70;
        case 0x454eb0u: goto label_454eb0;
        case 0x454ed8u: goto label_454ed8;
        default: break;
    }

    ctx->pc = 0x454de0u;

    // 0x454de0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x454de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x454de4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x454de4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x454de8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x454de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x454dec: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x454decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x454df0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x454df0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454df4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x454df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x454df8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x454df8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454dfc: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454e00: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x454e00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454e04: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x454e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x454e08: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x454e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x454e0c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x454e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x454e10: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x454e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x454e14: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x454e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x454e18: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x454e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x454e1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x454e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x454e20: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x454e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x454e24: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x454E24u;
    {
        const bool branch_taken_0x454e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x454E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454E24u;
        // 0x454e28: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454e24) {
            ctx->pc = 0x454F34u;
            goto label_454f34;
        }
    }
    ctx->pc = 0x454E2Cu;
    // 0x454e2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x454e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454e30: 0xa0620012  sb          $v0, 0x12($v1)
    ctx->pc = 0x454e30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x454e34: 0x0  nop
    ctx->pc = 0x454e34u;
    // NOP
label_454e38:
    // 0x454e38: 0xc115296  jal         func_454A58
    ctx->pc = 0x454E38u;
    SET_GPR_U32(ctx, 31, 0x454E40u);
    ctx->pc = 0x454E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454E38u;
    // 0x454e3c: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454A58u, 0x454E38u, 0x454E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454E40u;
label_454e40:
    // 0x454e40: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x454e40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454e44: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x454E44u;
    {
        const bool branch_taken_0x454e44 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x454E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454E44u;
        // 0x454e48: 0x260b82d  daddu       $s7, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454e44) {
            ctx->pc = 0x454E64u;
            goto label_454e64;
        }
    }
    ctx->pc = 0x454E4Cu;
    // 0x454e4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x454e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454e50: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x454e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x454e54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x454E54u;
    SET_GPR_U32(ctx, 31, 0x454E5Cu);
    ctx->pc = 0x454E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454E54u;
    // 0x454e58: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x454E54u, 0x454E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454E5Cu;
label_454e5c:
    // 0x454e5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x454E5Cu;
    {
        const bool branch_taken_0x454e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454E5Cu;
        // 0x454e60: 0x2769821  addu        $s3, $s3, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454e5c) {
            ctx->pc = 0x454E88u;
            goto label_454e88;
        }
    }
    ctx->pc = 0x454E64u;
label_454e64:
    // 0x454e64: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x454e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454e68: 0xc1152b8  jal         func_454AE0
    ctx->pc = 0x454E68u;
    SET_GPR_U32(ctx, 31, 0x454E70u);
    ctx->pc = 0x454E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454E68u;
    // 0x454e6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454AE0u, 0x454E68u, 0x454E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454E70u;
label_454e70:
    // 0x454e70: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454e74: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x454e74u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454e78: 0x90620011  lbu         $v0, 0x11($v1)
    ctx->pc = 0x454e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x454e7c: 0x561023  subu        $v0, $v0, $s6
    ctx->pc = 0x454e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x454e80: 0x245effff  addiu       $fp, $v0, -0x1
    ctx->pc = 0x454e80u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x454e84: 0x2769821  addu        $s3, $s3, $s6
    ctx->pc = 0x454e84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
label_454e88:
    // 0x454e88: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x454e88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454e8c: 0x13c0001f  beqz        $fp, . + 4 + (0x1F << 2)
    ctx->pc = 0x454E8Cu;
    {
        const bool branch_taken_0x454e8c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x454E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454E8Cu;
        // 0x454e90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454e8c) {
            ctx->pc = 0x454F0Cu;
            goto label_454f0c;
        }
    }
    ctx->pc = 0x454E94u;
    // 0x454e94: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x454e94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x454e98: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x454E98u;
    {
        const bool branch_taken_0x454e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454E98u;
        // 0x454e9c: 0x2701821  addu        $v1, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454e98) {
            ctx->pc = 0x454F20u;
            goto label_454f20;
        }
    }
    ctx->pc = 0x454EA0u;
    // 0x454ea0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x454ea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454ea4: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x454ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454ea8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x454ea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x454eac: 0x0  nop
    ctx->pc = 0x454eacu;
    // NOP
label_454eb0:
    // 0x454eb0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x454eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454eb4: 0xa2200001  sb          $zero, 0x1($s1)
    ctx->pc = 0x454eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x454eb8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x454eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x454ebc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x454ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x454ec0: 0x8f8319c8  lw          $v1, 0x19C8($gp)
    ctx->pc = 0x454ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454ec4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x454ec4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x454ec8: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x454ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
    // 0x454ecc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x454eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x454ed0: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x454ED0u;
    SET_GPR_U32(ctx, 31, 0x454ED8u);
    ctx->pc = 0x454ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454ED0u;
    // 0x454ed4: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x454ED0u, 0x454ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454ED8u;
label_454ed8:
    // 0x454ed8: 0x8f8419c8  lw          $a0, 0x19C8($gp)
    ctx->pc = 0x454ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6600)));
    // 0x454edc: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x454edcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x454ee0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x454ee0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x454ee4: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x454EE4u;
    {
        const bool branch_taken_0x454ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x454ee4) {
            ctx->pc = 0x454EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454EE4u;
            // 0x454ee8: 0x2b01821  addu        $v1, $s5, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x454F10u;
            goto label_454f10;
        }
    }
    ctx->pc = 0x454EECu;
    // 0x454eec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x454eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x454ef0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x454ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x454ef4: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x454ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x454ef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454EF8u;
    {
        const bool branch_taken_0x454ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454EF8u;
        // 0x454efc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454ef8) {
            ctx->pc = 0x454F0Cu;
            goto label_454f0c;
        }
    }
    ctx->pc = 0x454F00u;
    // 0x454f00: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x454f00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x454f04: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x454F04u;
    {
        const bool branch_taken_0x454f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x454f04) {
            ctx->pc = 0x454F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x454F04u;
            // 0x454f08: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x454EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_454eb0;
        }
    }
    ctx->pc = 0x454F0Cu;
label_454f0c:
    // 0x454f0c: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x454f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
label_454f10:
    // 0x454f10: 0x214a00a  movz        $s4, $s0, $s4
    ctx->pc = 0x454f10u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x454f14: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x454f14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x454f18: 0x282800b  movn        $s0, $s4, $v0
    ctx->pc = 0x454f18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
    // 0x454f1c: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x454f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_454f20:
    // 0x454f20: 0x2b0a821  addu        $s5, $s5, $s0
    ctx->pc = 0x454f20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x454f24: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x454f24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x454f28: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x454f28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x454f2c: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x454F2Cu;
    {
        const bool branch_taken_0x454f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x454f2c) {
            ctx->pc = 0x454E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_454e38;
        }
    }
    ctx->pc = 0x454F34u;
label_454f34:
    // 0x454f34: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x454f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x454f38: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x454f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x454f3c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x454f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x454f40: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x454f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x454f44: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x454f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x454f48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x454f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x454f4c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x454f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x454f50: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x454f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x454f54: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x454f54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x454f58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x454f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x454f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x454F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454F5Cu;
        // 0x454f60: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454F64u;
    // 0x454f64: 0x0  nop
    ctx->pc = 0x454f64u;
    // NOP
}
