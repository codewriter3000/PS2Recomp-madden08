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

// Function: sub_0049DDA0
// Address: 0x49dda0 - 0x49e020
void sub_0049DDA0_0x49dda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049DDA0_0x49dda0");
#endif

    switch (ctx->pc) {
        case 0x49ddecu: goto label_49ddec;
        case 0x49de00u: goto label_49de00;
        case 0x49de30u: goto label_49de30;
        case 0x49de5cu: goto label_49de5c;
        case 0x49de90u: goto label_49de90;
        case 0x49dea0u: goto label_49dea0;
        case 0x49deecu: goto label_49deec;
        case 0x49df08u: goto label_49df08;
        case 0x49df20u: goto label_49df20;
        case 0x49df44u: goto label_49df44;
        case 0x49df5cu: goto label_49df5c;
        case 0x49df84u: goto label_49df84;
        case 0x49df9cu: goto label_49df9c;
        case 0x49dfbcu: goto label_49dfbc;
        case 0x49dfd8u: goto label_49dfd8;
        default: break;
    }

    ctx->pc = 0x49dda0u;

    // 0x49dda0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x49dda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x49dda4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x49dda4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x49dda8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x49dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x49ddac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x49ddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x49ddb0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x49ddb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ddb4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x49ddb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x49ddb8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x49ddb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ddbc: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x49ddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x49ddc0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x49ddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x49ddc4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x49ddc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ddc8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x49ddc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x49ddcc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x49ddccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x49ddd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x49ddd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x49ddd4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x49ddd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x49ddd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ddd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49dddc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x49dddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x49dde0: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x49dde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x49dde4: 0xc147480  jal         func_51D200
    ctx->pc = 0x49DDE4u;
    SET_GPR_U32(ctx, 31, 0x49DDECu);
    ctx->pc = 0x49DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DDE4u;
    // 0x49dde8: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x49DDE4u, 0x49DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DDECu;
label_49ddec:
    // 0x49ddec: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x49ddecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x49ddf0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x49ddf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x49ddf4: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x49ddf4u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x49ddf8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x49ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x49ddfc: 0x0  nop
    ctx->pc = 0x49ddfcu;
    // NOP
label_49de00:
    // 0x49de00: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x49de00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x49de04: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x49de04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x49de08: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x49de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x49de0c: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x49de0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x49de10: 0x12200071  beqz        $s1, . + 4 + (0x71 << 2)
    ctx->pc = 0x49DE10u;
    {
        const bool branch_taken_0x49de10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DE10u;
        // 0x49de14: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49de10) {
            ctx->pc = 0x49DFD8u;
            goto label_49dfd8;
        }
    }
    ctx->pc = 0x49DE18u;
    // 0x49de18: 0x3416ffff  ori         $s6, $zero, 0xFFFF
    ctx->pc = 0x49de18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49de1c: 0x16a00018  bnez        $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x49DE1Cu;
    {
        const bool branch_taken_0x49de1c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DE1Cu;
        // 0x49de20: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49de1c) {
            ctx->pc = 0x49DE80u;
            goto label_49de80;
        }
    }
    ctx->pc = 0x49DE24u;
    // 0x49de24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x49de24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49de28: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x49de28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x49de2c: 0x0  nop
    ctx->pc = 0x49de2cu;
    // NOP
label_49de30:
    // 0x49de30: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x49de30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x49de34: 0x24a59e50  addiu       $a1, $a1, -0x61B0
    ctx->pc = 0x49de34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942288));
    // 0x49de38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49de38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49de3c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x49de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x49de40: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x49de40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49de44: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x49de44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x49de48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49DE48u;
    {
        const bool branch_taken_0x49de48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DE48u;
        // 0x49de4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49de48) {
            ctx->pc = 0x49DE70u;
            goto label_49de70;
        }
    }
    ctx->pc = 0x49DE50u;
    // 0x49de50: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x49de50u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49de54: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49DE54u;
    SET_GPR_U32(ctx, 31, 0x49DE5Cu);
    ctx->pc = 0x49DE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DE54u;
    // 0x49de58: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49DE54u, 0x49DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DE5Cu;
label_49de5c:
    // 0x49de5c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x49de5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49de60: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x49de60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49de64: 0x52c2fff2  beql        $s6, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x49DE64u;
    {
        const bool branch_taken_0x49de64 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        if (branch_taken_0x49de64) {
            ctx->pc = 0x49DE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DE64u;
            // 0x49de68: 0x3c050086  lui         $a1, 0x86 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49de30;
        }
    }
    ctx->pc = 0x49DE6Cu;
    // 0x49de6c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x49de6cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49de70:
    // 0x49de70: 0x56a00004  bnel        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x49DE70u;
    {
        const bool branch_taken_0x49de70 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x49de70) {
            ctx->pc = 0x49DE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DE70u;
            // 0x49de74: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DE84u;
            goto label_49de84;
        }
    }
    ctx->pc = 0x49DE78u;
    // 0x49de78: 0x16e00006  bnez        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x49DE78u;
    {
        const bool branch_taken_0x49de78 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DE78u;
        // 0x49de7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49de78) {
            ctx->pc = 0x49DE94u;
            goto label_49de94;
        }
    }
    ctx->pc = 0x49DE80u;
label_49de80:
    // 0x49de80: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x49de80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_49de84:
    // 0x49de84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49de84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49de88: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x49DE88u;
    SET_GPR_U32(ctx, 31, 0x49DE90u);
    ctx->pc = 0x49DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DE88u;
    // 0x49de8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x49DE88u, 0x49DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DE90u;
label_49de90:
    // 0x49de90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49de90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_49de94:
    // 0x49de94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49de94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49de98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49DE98u;
    SET_GPR_U32(ctx, 31, 0x49DEA0u);
    ctx->pc = 0x49DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DE98u;
    // 0x49de9c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49DE98u, 0x49DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DEA0u;
label_49dea0:
    // 0x49dea0: 0x96830140  lhu         $v1, 0x140($s4)
    ctx->pc = 0x49dea0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 320)));
    // 0x49dea4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x49dea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x49dea8: 0x92840140  lbu         $a0, 0x140($s4)
    ctx->pc = 0x49dea8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 320)));
    // 0x49deac: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x49deacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x49deb0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x49deb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49deb4: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x49deb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x49deb8: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x49deb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x49debc: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x49debcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x49dec0: 0x97c20004  lhu         $v0, 0x4($fp)
    ctx->pc = 0x49dec0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x49dec4: 0x91030002  lbu         $v1, 0x2($t0)
    ctx->pc = 0x49dec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x49dec8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x49dec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x49decc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49DECCu;
    {
        const bool branch_taken_0x49decc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DECCu;
        // 0x49ded0: 0xa3a30003  sb          $v1, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49decc) {
            ctx->pc = 0x49DEF4u;
            goto label_49def4;
        }
    }
    ctx->pc = 0x49DED4u;
    // 0x49ded4: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x49ded4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x49ded8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49ded8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dedc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x49dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49dee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dee4: 0xc12720a  jal         func_49C828
    ctx->pc = 0x49DEE4u;
    SET_GPR_U32(ctx, 31, 0x49DEECu);
    ctx->pc = 0x49DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DEE4u;
    // 0x49dee8: 0x312700ff  andi        $a3, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C828u, 0x49DEE4u, 0x49DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DEECu;
label_49deec:
    // 0x49deec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49DEECu;
    {
        const bool branch_taken_0x49deec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DEECu;
        // 0x49def0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49deec) {
            ctx->pc = 0x49DF0Cu;
            goto label_49df0c;
        }
    }
    ctx->pc = 0x49DEF4u;
label_49def4:
    // 0x49def4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49def4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49def8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x49def8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49defc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x49defcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df00: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49DF00u;
    SET_GPR_U32(ctx, 31, 0x49DF08u);
    ctx->pc = 0x49DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DF00u;
    // 0x49df04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49DF00u, 0x49DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DF08u;
label_49df08:
    // 0x49df08: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x49df08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_49df0c:
    // 0x49df0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49df0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df10: 0x92870146  lbu         $a3, 0x146($s4)
    ctx->pc = 0x49df10u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 326)));
    // 0x49df14: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x49df14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x49df18: 0xc127900  jal         func_49E400
    ctx->pc = 0x49DF18u;
    SET_GPR_U32(ctx, 31, 0x49DF20u);
    ctx->pc = 0x49DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DF18u;
    // 0x49df1c: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E400u, 0x49DF18u, 0x49DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DF20u;
label_49df20:
    // 0x49df20: 0x56a00004  bnel        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x49DF20u;
    {
        const bool branch_taken_0x49df20 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x49df20) {
            ctx->pc = 0x49DF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49DF20u;
            // 0x49df24: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49DF34u;
            goto label_49df34;
        }
    }
    ctx->pc = 0x49DF28u;
    // 0x49df28: 0x16e00008  bnez        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x49DF28u;
    {
        const bool branch_taken_0x49df28 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DF28u;
        // 0x49df2c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49df28) {
            ctx->pc = 0x49DF4Cu;
            goto label_49df4c;
        }
    }
    ctx->pc = 0x49DF30u;
    // 0x49df30: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x49df30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_49df34:
    // 0x49df34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49df34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49df38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df3c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x49DF3Cu;
    SET_GPR_U32(ctx, 31, 0x49DF44u);
    ctx->pc = 0x49DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DF3Cu;
    // 0x49df40: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x49DF3Cu, 0x49DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DF44u;
label_49df44:
    // 0x49df44: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x49DF44u;
    {
        const bool branch_taken_0x49df44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x49df44) {
            ctx->pc = 0x49DF9Cu;
            goto label_49df9c;
        }
    }
    ctx->pc = 0x49DF4Cu;
label_49df4c:
    // 0x49df4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49df4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49df50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49DF54u;
    SET_GPR_U32(ctx, 31, 0x49DF5Cu);
    ctx->pc = 0x49DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DF54u;
    // 0x49df58: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49DF54u, 0x49DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DF5Cu;
label_49df5c:
    // 0x49df5c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x49df5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x49df60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49df60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49df64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df68: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x49df68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df6c: 0x88620003  lwl         $v0, 0x3($v1)
    ctx->pc = 0x49df6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x49df70: 0x98620000  lwr         $v0, 0x0($v1)
    ctx->pc = 0x49df70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x49df74: 0xaba20013  swl         $v0, 0x13($sp)
    ctx->pc = 0x49df74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x49df78: 0xbba20010  swr         $v0, 0x10($sp)
    ctx->pc = 0x49df78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x49df7c: 0xc12e332  jal         func_4B8CC8
    ctx->pc = 0x49DF7Cu;
    SET_GPR_U32(ctx, 31, 0x49DF84u);
    ctx->pc = 0x49DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DF7Cu;
    // 0x49df80: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8CC8u, 0x49DF7Cu, 0x49DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DF84u;
label_49df84:
    // 0x49df84: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x49DF84u;
    {
        const bool branch_taken_0x49df84 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DF84u;
        // 0x49df88: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49df84) {
            ctx->pc = 0x49DF9Cu;
            goto label_49df9c;
        }
    }
    ctx->pc = 0x49DF8Cu;
    // 0x49df8c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x49df8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x49df90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49df90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49df94: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x49DF94u;
    SET_GPR_U32(ctx, 31, 0x49DF9Cu);
    ctx->pc = 0x49DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DF94u;
    // 0x49df98: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x49DF94u, 0x49DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DF9Cu;
label_49df9c:
    // 0x49df9c: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x49DF9Cu;
    {
        const bool branch_taken_0x49df9c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DF9Cu;
        // 0x49dfa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49df9c) {
            ctx->pc = 0x49DFB0u;
            goto label_49dfb0;
        }
    }
    ctx->pc = 0x49DFA4u;
    // 0x49dfa4: 0x16e0000d  bnez        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x49DFA4u;
    {
        const bool branch_taken_0x49dfa4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DFA4u;
        // 0x49dfa8: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dfa4) {
            ctx->pc = 0x49DFDCu;
            goto label_49dfdc;
        }
    }
    ctx->pc = 0x49DFACu;
    // 0x49dfac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49dfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_49dfb0:
    // 0x49dfb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49dfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dfb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49DFB4u;
    SET_GPR_U32(ctx, 31, 0x49DFBCu);
    ctx->pc = 0x49DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DFB4u;
    // 0x49dfb8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49DFB4u, 0x49DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DFBCu;
label_49dfbc:
    // 0x49dfbc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x49dfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49dfc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x49dfc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dfc4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x49dfc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x49dfc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dfcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49dfccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49dfd0: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x49DFD0u;
    SET_GPR_U32(ctx, 31, 0x49DFD8u);
    ctx->pc = 0x49DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49DFD0u;
    // 0x49dfd4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x49DFD0u, 0x49DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49DFD8u;
label_49dfd8:
    // 0x49dfd8: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x49dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_49dfdc:
    // 0x49dfdc: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x49dfdcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49dfe0: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x49dfe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x49dfe4: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x49DFE4u;
    {
        const bool branch_taken_0x49dfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49DFE4u;
        // 0x49dfe8: 0x26640001  addiu       $a0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49dfe4) {
            ctx->pc = 0x49DE00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49de00;
        }
    }
    ctx->pc = 0x49DFECu;
    // 0x49dfec: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x49dfecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49dff0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x49dff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49dff4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x49dff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49dff8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x49dff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49dffc: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x49dffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49e000: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x49e000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49e004: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x49e004u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e008: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x49e008u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e00c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x49e00cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e010: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49e010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49e014: 0x3e00008  jr          $ra
    ctx->pc = 0x49E014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E014u;
        // 0x49e018: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E01Cu;
    // 0x49e01c: 0x0  nop
    ctx->pc = 0x49e01cu;
    // NOP
}
