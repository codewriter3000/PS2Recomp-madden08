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

// Function: sub_004BFBB8
// Address: 0x4bfbb8 - 0x4c0688
void sub_004BFBB8_0x4bfbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BFBB8_0x4bfbb8");
#endif

    switch (ctx->pc) {
        case 0x4bfbdcu: goto label_4bfbdc;
        case 0x4bfbf4u: goto label_4bfbf4;
        case 0x4bfbfcu: goto label_4bfbfc;
        case 0x4bfc24u: goto label_4bfc24;
        case 0x4bfc58u: goto label_4bfc58;
        case 0x4bfca0u: goto label_4bfca0;
        case 0x4bfcecu: goto label_4bfcec;
        case 0x4bfcf8u: goto label_4bfcf8;
        case 0x4bfd0cu: goto label_4bfd0c;
        case 0x4bfd20u: goto label_4bfd20;
        case 0x4bfd34u: goto label_4bfd34;
        case 0x4bfd5cu: goto label_4bfd5c;
        case 0x4bfd8cu: goto label_4bfd8c;
        case 0x4bfdb0u: goto label_4bfdb0;
        case 0x4bfdd8u: goto label_4bfdd8;
        case 0x4bfdf0u: goto label_4bfdf0;
        case 0x4bfdf8u: goto label_4bfdf8;
        case 0x4bfe1cu: goto label_4bfe1c;
        case 0x4bfe5cu: goto label_4bfe5c;
        case 0x4bfe64u: goto label_4bfe64;
        case 0x4bfe80u: goto label_4bfe80;
        case 0x4bfe90u: goto label_4bfe90;
        case 0x4bfea4u: goto label_4bfea4;
        case 0x4bfeb8u: goto label_4bfeb8;
        case 0x4bffb0u: goto label_4bffb0;
        case 0x4c0014u: goto label_4c0014;
        case 0x4c00acu: goto label_4c00ac;
        case 0x4c00c8u: goto label_4c00c8;
        case 0x4c00e0u: goto label_4c00e0;
        case 0x4c00f4u: goto label_4c00f4;
        case 0x4c0104u: goto label_4c0104;
        case 0x4c0114u: goto label_4c0114;
        case 0x4c0128u: goto label_4c0128;
        case 0x4c0144u: goto label_4c0144;
        case 0x4c016cu: goto label_4c016c;
        case 0x4c0194u: goto label_4c0194;
        case 0x4c01d0u: goto label_4c01d0;
        case 0x4c0214u: goto label_4c0214;
        case 0x4c0238u: goto label_4c0238;
        case 0x4c0270u: goto label_4c0270;
        case 0x4c0290u: goto label_4c0290;
        case 0x4c02d0u: goto label_4c02d0;
        case 0x4c02f0u: goto label_4c02f0;
        case 0x4c02f8u: goto label_4c02f8;
        case 0x4c0300u: goto label_4c0300;
        case 0x4c030cu: goto label_4c030c;
        case 0x4c031cu: goto label_4c031c;
        case 0x4c0328u: goto label_4c0328;
        case 0x4c037cu: goto label_4c037c;
        case 0x4c039cu: goto label_4c039c;
        case 0x4c03bcu: goto label_4c03bc;
        case 0x4c03c4u: goto label_4c03c4;
        case 0x4c03ccu: goto label_4c03cc;
        case 0x4c03d8u: goto label_4c03d8;
        case 0x4c03e8u: goto label_4c03e8;
        case 0x4c03f4u: goto label_4c03f4;
        case 0x4c0450u: goto label_4c0450;
        case 0x4c04d0u: goto label_4c04d0;
        case 0x4c04e0u: goto label_4c04e0;
        case 0x4c0508u: goto label_4c0508;
        case 0x4c0520u: goto label_4c0520;
        case 0x4c053cu: goto label_4c053c;
        case 0x4c055cu: goto label_4c055c;
        case 0x4c0588u: goto label_4c0588;
        case 0x4c05bcu: goto label_4c05bc;
        default: break;
    }

    ctx->pc = 0x4bfbb8u;

    // 0x4bfbb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bfbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bfbbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bfbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bfbc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bfbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bfbc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bfbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfbc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4bfbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4bfbcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4bfbccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfbd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bfbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bfbd4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFBD4u;
    SET_GPR_U32(ctx, 31, 0x4BFBDCu);
    ctx->pc = 0x4BFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFBD4u;
    // 0x4bfbd8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFBD4u, 0x4BFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFBDCu;
label_4bfbdc:
    // 0x4bfbdc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4bfbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4bfbe0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4bfbe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bfbe4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4BFBE4u;
    {
        const bool branch_taken_0x4bfbe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFBE4u;
        // 0x4bfbe8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfbe4) {
            ctx->pc = 0x4BFCA8u;
            goto label_4bfca8;
        }
    }
    ctx->pc = 0x4BFBECu;
    // 0x4bfbec: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x4BFBECu;
    SET_GPR_U32(ctx, 31, 0x4BFBF4u);
    ctx->pc = 0x4BFBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFBECu;
    // 0x4bfbf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x4BFBECu, 0x4BFBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFBF4u;
label_4bfbf4:
    // 0x4bfbf4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BFBF4u;
    SET_GPR_U32(ctx, 31, 0x4BFBFCu);
    ctx->pc = 0x4BFBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFBF4u;
    // 0x4bfbf8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BFBF4u, 0x4BFBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFBFCu;
label_4bfbfc:
    // 0x4bfbfc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bfbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bfc00: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x4bfc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bfc04: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x4BFC04u;
    {
        const bool branch_taken_0x4bfc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFC04u;
        // 0x4bfc08: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfc04) {
            ctx->pc = 0x4BFCA4u;
            goto label_4bfca4;
        }
    }
    ctx->pc = 0x4BFC0Cu;
    // 0x4bfc0c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bfc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bfc10: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bfc10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bfc14: 0x10640024  beq         $v1, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4BFC14u;
    {
        const bool branch_taken_0x4bfc14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4BFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFC14u;
        // 0x4bfc18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfc14) {
            ctx->pc = 0x4BFCA8u;
            goto label_4bfca8;
        }
    }
    ctx->pc = 0x4BFC1Cu;
    // 0x4bfc1c: 0xc15004e  jal         func_540138
    ctx->pc = 0x4BFC1Cu;
    SET_GPR_U32(ctx, 31, 0x4BFC24u);
    ctx->pc = 0x4BFC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFC1Cu;
    // 0x4bfc20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540138u, 0x4BFC1Cu, 0x4BFC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFC24u;
label_4bfc24:
    // 0x4bfc24: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bfc24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bfc28: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x4bfc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4bfc2c: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BFC2Cu;
    {
        const bool branch_taken_0x4bfc2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFC2Cu;
        // 0x4bfc30: 0x3c06000a  lui         $a2, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfc2c) {
            ctx->pc = 0x4BFCA4u;
            goto label_4bfca4;
        }
    }
    ctx->pc = 0x4BFC34u;
    // 0x4bfc34: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4bfc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4bfc38: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bfc38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bfc3c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4bfc3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4bfc40: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4bfc40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4bfc44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bfc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfc48: 0x8e0701d0  lw          $a3, 0x1D0($s0)
    ctx->pc = 0x4bfc48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4bfc4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bfc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfc50: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4BFC50u;
    SET_GPR_U32(ctx, 31, 0x4BFC58u);
    ctx->pc = 0x4BFC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFC50u;
    // 0x4bfc54: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4BFC50u, 0x4BFC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFC58u;
label_4bfc58:
    // 0x4bfc58: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4bfc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bfc5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bfc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfc60: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x4bfc60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bfc64: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4bfc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4bfc68: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4bfc68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bfc6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BFC6Cu;
    {
        const bool branch_taken_0x4bfc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFC6Cu;
        // 0x4bfc70: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfc6c) {
            ctx->pc = 0x4BFC7Cu;
            goto label_4bfc7c;
        }
    }
    ctx->pc = 0x4BFC74u;
    // 0x4bfc74: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BFC74u;
    {
        const bool branch_taken_0x4bfc74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bfc74) {
            ctx->pc = 0x4BFC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFC74u;
            // 0x4bfc78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFC98u;
            goto label_4bfc98;
        }
    }
    ctx->pc = 0x4BFC7Cu;
label_4bfc7c:
    // 0x4bfc7c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BFC7Cu;
    {
        const bool branch_taken_0x4bfc7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bfc7c) {
            ctx->pc = 0x4BFC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFC7Cu;
            // 0x4bfc80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFC98u;
            goto label_4bfc98;
        }
    }
    ctx->pc = 0x4BFC84u;
    // 0x4bfc84: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4bfc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4bfc88: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4bfc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4bfc8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BFC8Cu;
    {
        const bool branch_taken_0x4bfc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFC8Cu;
        // 0x4bfc90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfc8c) {
            ctx->pc = 0x4BFCA8u;
            goto label_4bfca8;
        }
    }
    ctx->pc = 0x4BFC94u;
    // 0x4bfc94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bfc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4bfc98:
    // 0x4bfc98: 0xc12fe24  jal         func_4BF890
    ctx->pc = 0x4BFC98u;
    SET_GPR_U32(ctx, 31, 0x4BFCA0u);
    ctx->pc = 0x4BFC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFC98u;
    // 0x4bfc9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF890u, 0x4BFC98u, 0x4BFCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFCA0u;
label_4bfca0:
    // 0x4bfca0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4bfca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bfca4:
    // 0x4bfca4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4bfca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4bfca8:
    // 0x4bfca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bfca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bfcac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bfcacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bfcb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4bfcb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bfcb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bfcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bfcb8: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFCB8u;
        // 0x4bfcbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFCB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFCC0u;
    // 0x4bfcc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bfcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bfcc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bfcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfcc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bfcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bfccc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4bfcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4bfcd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bfcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bfcd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bfcd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfcd8: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4bfcd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bfcdc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4bfcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4bfce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bfce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bfce4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BFCE4u;
    SET_GPR_U32(ctx, 31, 0x4BFCECu);
    ctx->pc = 0x4BFCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFCE4u;
    // 0x4bfce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BFCE4u, 0x4BFCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFCECu;
label_4bfcec:
    // 0x4bfcec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bfcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bfcf0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFCF0u;
    SET_GPR_U32(ctx, 31, 0x4BFCF8u);
    ctx->pc = 0x4BFCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFCF0u;
    // 0x4bfcf4: 0xa6030002  sh          $v1, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFCF0u, 0x4BFCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFCF8u;
label_4bfcf8:
    // 0x4bfcf8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bfcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bfcfc: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BFCFCu;
    {
        const bool branch_taken_0x4bfcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfcfc) {
            ctx->pc = 0x4BFD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFCFCu;
            // 0x4bfd00: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFD44u;
            goto label_4bfd44;
        }
    }
    ctx->pc = 0x4BFD04u;
    // 0x4bfd04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFD04u;
    SET_GPR_U32(ctx, 31, 0x4BFD0Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFD04u, 0x4BFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD0Cu;
label_4bfd0c:
    // 0x4bfd0c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4bfd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bfd10: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4BFD10u;
    {
        const bool branch_taken_0x4bfd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfd10) {
            ctx->pc = 0x4BFD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFD10u;
            // 0x4bfd14: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFD44u;
            goto label_4bfd44;
        }
    }
    ctx->pc = 0x4BFD18u;
    // 0x4bfd18: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFD18u;
    SET_GPR_U32(ctx, 31, 0x4BFD20u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFD18u, 0x4BFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD20u;
label_4bfd20:
    // 0x4bfd20: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4bfd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4bfd24: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BFD24u;
    {
        const bool branch_taken_0x4bfd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfd24) {
            ctx->pc = 0x4BFD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFD24u;
            // 0x4bfd28: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFD44u;
            goto label_4bfd44;
        }
    }
    ctx->pc = 0x4BFD2Cu;
    // 0x4bfd2c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFD2Cu;
    SET_GPR_U32(ctx, 31, 0x4BFD34u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFD2Cu, 0x4BFD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD34u;
label_4bfd34:
    // 0x4bfd34: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bfd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bfd38: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x4BFD38u;
    {
        const bool branch_taken_0x4bfd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFD38u;
        // 0x4bfd3c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfd38) {
            ctx->pc = 0x4BFE00u;
            goto label_4bfe00;
        }
    }
    ctx->pc = 0x4BFD40u;
    // 0x4bfd40: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x4bfd40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
label_4bfd44:
    // 0x4bfd44: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x4bfd44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bfd48: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x4bfd48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bfd4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bfd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfd50: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x4bfd50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bfd54: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4BFD54u;
    SET_GPR_U32(ctx, 31, 0x4BFD5Cu);
    ctx->pc = 0x4BFD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFD54u;
    // 0x4bfd58: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4BFD54u, 0x4BFD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD5Cu;
label_4bfd5c:
    // 0x4bfd5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BFD5Cu;
    {
        const bool branch_taken_0x4bfd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bfd5c) {
            ctx->pc = 0x4BFD6Cu;
            goto label_4bfd6c;
        }
    }
    ctx->pc = 0x4BFD64u;
    // 0x4bfd64: 0xa2120005  sb          $s2, 0x5($s0)
    ctx->pc = 0x4bfd64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 18));
    // 0x4bfd68: 0xa2120006  sb          $s2, 0x6($s0)
    ctx->pc = 0x4bfd68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 18));
label_4bfd6c:
    // 0x4bfd6c: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x4bfd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
    // 0x4bfd70: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x4bfd70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x4bfd74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bfd74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bfd78: 0x0  nop
    ctx->pc = 0x4bfd78u;
    // NOP
    // 0x4bfd7c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x4bfd7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4bfd80: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x4bfd80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4bfd84: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BFD84u;
    SET_GPR_U32(ctx, 31, 0x4BFD8Cu);
    ctx->pc = 0x4BFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFD84u;
    // 0x4bfd88: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BFD84u, 0x4BFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD8Cu;
label_4bfd8c:
    // 0x4bfd8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4bfd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bfd90: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4bfd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4bfd94: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BFD94u;
    {
        const bool branch_taken_0x4bfd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bfd94) {
            ctx->pc = 0x4BFD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFD94u;
            // 0x4bfd98: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFDDCu;
            goto label_4bfddc;
        }
    }
    ctx->pc = 0x4BFD9Cu;
    // 0x4bfd9c: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4bfd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bfda0: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BFDA0u;
    {
        const bool branch_taken_0x4bfda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bfda0) {
            ctx->pc = 0x4BFDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFDA0u;
            // 0x4bfda4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFDDCu;
            goto label_4bfddc;
        }
    }
    ctx->pc = 0x4BFDA8u;
    // 0x4bfda8: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4BFDA8u;
    SET_GPR_U32(ctx, 31, 0x4BFDB0u);
    ctx->pc = 0x4BFDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDA8u;
    // 0x4bfdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4BFDA8u, 0x4BFDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDB0u;
label_4bfdb0:
    // 0x4bfdb0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4BFDB0u;
    {
        const bool branch_taken_0x4bfdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bfdb0) {
            ctx->pc = 0x4BFDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFDB0u;
            // 0x4bfdb4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFDDCu;
            goto label_4bfddc;
        }
    }
    ctx->pc = 0x4BFDB8u;
    // 0x4bfdb8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4bfdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4bfdbc: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4bfdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4bfdc0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4bfdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4bfdc4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4bfdc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfdc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bfdc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bfdcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bfdccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bfdd0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BFDD0u;
    SET_GPR_U32(ctx, 31, 0x4BFDD8u);
    ctx->pc = 0x4BFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDD0u;
    // 0x4bfdd4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BFDD0u, 0x4BFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDD8u;
label_4bfdd8:
    // 0x4bfdd8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bfdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4bfddc:
    // 0x4bfddc: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x4bfddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4bfde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bfde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfde4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bfde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bfde8: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4BFDE8u;
    SET_GPR_U32(ctx, 31, 0x4BFDF0u);
    ctx->pc = 0x4BFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDE8u;
    // 0x4bfdec: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4BFDE8u, 0x4BFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDF0u;
label_4bfdf0:
    // 0x4bfdf0: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x4BFDF0u;
    SET_GPR_U32(ctx, 31, 0x4BFDF8u);
    ctx->pc = 0x4BFDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDF0u;
    // 0x4bfdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x4BFDF0u, 0x4BFDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDF8u;
label_4bfdf8:
    // 0x4bfdf8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4BFDF8u;
    {
        const bool branch_taken_0x4bfdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFDF8u;
        // 0x4bfdfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfdf8) {
            ctx->pc = 0x4BFE20u;
            goto label_4bfe20;
        }
    }
    ctx->pc = 0x4BFE00u;
label_4bfe00:
    // 0x4bfe00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bfe00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfe04: 0xae2203fc  sw          $v0, 0x3FC($s1)
    ctx->pc = 0x4bfe04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1020), GPR_U32(ctx, 2));
    // 0x4bfe08: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x4bfe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bfe0c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4bfe0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bfe10: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4bfe10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bfe14: 0xc12fd5e  jal         func_4BF578
    ctx->pc = 0x4BFE14u;
    SET_GPR_U32(ctx, 31, 0x4BFE1Cu);
    ctx->pc = 0x4BFE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE14u;
    // 0x4bfe18: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF578u, 0x4BFE14u, 0x4BFE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE1Cu;
label_4bfe1c:
    // 0x4bfe1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bfe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bfe20:
    // 0x4bfe20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bfe20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bfe24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bfe24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bfe28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4bfe28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bfe2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bfe2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bfe30: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFE30u;
        // 0x4bfe34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFE38u;
    // 0x4bfe38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bfe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bfe3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bfe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bfe40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bfe40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfe44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bfe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bfe48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bfe48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bfe4c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x4bfe4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x4bfe50: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4bfe50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bfe54: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x4BFE54u;
    SET_GPR_U32(ctx, 31, 0x4BFE5Cu);
    ctx->pc = 0x4BFE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE54u;
    // 0x4bfe58: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x4BFE54u, 0x4BFE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE5Cu;
label_4bfe5c:
    // 0x4bfe5c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BFE5Cu;
    SET_GPR_U32(ctx, 31, 0x4BFE64u);
    ctx->pc = 0x4BFE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE5Cu;
    // 0x4bfe60: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BFE5Cu, 0x4BFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE64u;
label_4bfe64:
    // 0x4bfe64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bfe64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bfe68: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x4bfe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4bfe6c: 0x104300cb  beq         $v0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x4BFE6Cu;
    {
        const bool branch_taken_0x4bfe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFE6Cu;
        // 0x4bfe70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfe6c) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4BFE74u;
    // 0x4bfe74: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4bfe74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bfe78: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4BFE78u;
    SET_GPR_U32(ctx, 31, 0x4BFE80u);
    ctx->pc = 0x4BFE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE78u;
    // 0x4bfe7c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4BFE78u, 0x4BFE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE80u;
label_4bfe80:
    // 0x4bfe80: 0x144000c7  bnez        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x4BFE80u;
    {
        const bool branch_taken_0x4bfe80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFE80u;
        // 0x4bfe84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfe80) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4BFE88u;
    // 0x4bfe88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFE88u;
    SET_GPR_U32(ctx, 31, 0x4BFE90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFE88u, 0x4BFE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE90u;
label_4bfe90:
    // 0x4bfe90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bfe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bfe94: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4BFE94u;
    {
        const bool branch_taken_0x4bfe94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfe94) {
            ctx->pc = 0x4BFE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFE94u;
            // 0x4bfe98: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFEC8u;
            goto label_4bfec8;
        }
    }
    ctx->pc = 0x4BFE9Cu;
    // 0x4bfe9c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFE9Cu;
    SET_GPR_U32(ctx, 31, 0x4BFEA4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFE9Cu, 0x4BFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFEA4u;
label_4bfea4:
    // 0x4bfea4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4bfea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bfea8: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BFEA8u;
    {
        const bool branch_taken_0x4bfea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfea8) {
            ctx->pc = 0x4BFEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFEA8u;
            // 0x4bfeac: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFEC8u;
            goto label_4bfec8;
        }
    }
    ctx->pc = 0x4BFEB0u;
    // 0x4bfeb0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFEB0u;
    SET_GPR_U32(ctx, 31, 0x4BFEB8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFEB0u, 0x4BFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFEB8u;
label_4bfeb8:
    // 0x4bfeb8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bfeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bfebc: 0x144300ae  bne         $v0, $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x4BFEBCu;
    {
        const bool branch_taken_0x4bfebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFEBCu;
        // 0x4bfec0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfebc) {
            ctx->pc = 0x4C0178u;
            goto label_4c0178;
        }
    }
    ctx->pc = 0x4BFEC4u;
    // 0x4bfec4: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x4bfec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_4bfec8:
    // 0x4bfec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bfec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bfecc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BFECCu;
    {
        const bool branch_taken_0x4bfecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFECCu;
        // 0x4bfed0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfecc) {
            ctx->pc = 0x4BFEFCu;
            goto label_4bfefc;
        }
    }
    ctx->pc = 0x4BFED4u;
    // 0x4bfed4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BFED4u;
    {
        const bool branch_taken_0x4bfed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFED4u;
        // 0x4bfed8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfed4) {
            ctx->pc = 0x4BFEECu;
            goto label_4bfeec;
        }
    }
    ctx->pc = 0x4BFEDCu;
    // 0x4bfedc: 0x50600064  beql        $v1, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x4BFEDCu;
    {
        const bool branch_taken_0x4bfedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bfedc) {
            ctx->pc = 0x4BFEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFEDCu;
            // 0x4bfee0: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0070u;
            goto label_4c0070;
        }
    }
    ctx->pc = 0x4BFEE4u;
    // 0x4bfee4: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x4BFEE4u;
    {
        const bool branch_taken_0x4bfee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFEE4u;
        // 0x4bfee8: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfee4) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFEECu;
label_4bfeec:
    // 0x4bfeec: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BFEECu;
    {
        const bool branch_taken_0x4bfeec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bfeec) {
            ctx->pc = 0x4BFEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFEECu;
            // 0x4bfef0: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFF28u;
            goto label_4bff28;
        }
    }
    ctx->pc = 0x4BFEF4u;
    // 0x4bfef4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4BFEF4u;
    {
        const bool branch_taken_0x4bfef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFEF4u;
        // 0x4bfef8: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfef4) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFEFCu;
label_4bfefc:
    // 0x4bfefc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4bfefcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bff00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4bff00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4bff04: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4bff04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4bff08: 0x1c600058  bgtz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x4BFF08u;
    {
        const bool branch_taken_0x4bff08 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4BFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF08u;
        // 0x4bff0c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff08) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFF10u;
    // 0x4bff10: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bff14: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4bff14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4bff18: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x4BFF18u;
    {
        const bool branch_taken_0x4bff18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bff18) {
            ctx->pc = 0x4BFF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFF18u;
            // 0x4bff1c: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0070u;
            goto label_4c0070;
        }
    }
    ctx->pc = 0x4BFF20u;
    // 0x4bff20: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4BFF20u;
    {
        const bool branch_taken_0x4bff20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF20u;
        // 0x4bff24: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff20) {
            ctx->pc = 0x4C0068u;
            goto label_4c0068;
        }
    }
    ctx->pc = 0x4BFF28u;
label_4bff28:
    // 0x4bff28: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4bff28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4bff2c: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4bff2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4bff30: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bff30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bff34: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BFF34u;
    {
        const bool branch_taken_0x4bff34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BFF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF34u;
        // 0x4bff38: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff34) {
            ctx->pc = 0x4BFF40u;
            goto label_4bff40;
        }
    }
    ctx->pc = 0x4BFF3Cu;
    // 0x4bff3c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4bff3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4bff40:
    // 0x4bff40: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bff40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bff44: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bff44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bff48: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4bff48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4bff4c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4bff4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bff50: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4bff50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4bff54: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bff54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bff58: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bff58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bff5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bff5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bff60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4bff60u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4bff64: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4bff64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bff68: 0x0  nop
    ctx->pc = 0x4bff68u;
    // NOP
    // 0x4bff6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4BFF6Cu;
    {
        const bool branch_taken_0x4bff6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bff6c) {
            ctx->pc = 0x4BFF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFF6Cu;
            // 0x4bff70: 0xae0001cc  sw          $zero, 0x1CC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFF74u;
            goto label_4bff74;
        }
    }
    ctx->pc = 0x4BFF74u;
label_4bff74:
    // 0x4bff74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bff74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bff78: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4bff78u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bff7c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4bff7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bff80: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4bff80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4bff84: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4bff84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4bff88: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4bff88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4bff8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bff8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bff90: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4bff90u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4bff94: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4bff94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bff98: 0x0  nop
    ctx->pc = 0x4bff98u;
    // NOP
    // 0x4bff9c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4BFF9Cu;
    {
        const bool branch_taken_0x4bff9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF9Cu;
        // 0x4bffa0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff9c) {
            ctx->pc = 0x4BFFE0u;
            goto label_4bffe0;
        }
    }
    ctx->pc = 0x4BFFA4u;
    // 0x4bffa4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4bffa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bffa8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BFFA8u;
    SET_GPR_U32(ctx, 31, 0x4BFFB0u);
    ctx->pc = 0x4BFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFFA8u;
    // 0x4bffac: 0x8e0501d0  lw          $a1, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BFFA8u, 0x4BFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFFB0u;
label_4bffb0:
    // 0x4bffb0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4bffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4bffb4: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4bffb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4bffb8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bffb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bffbc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BFFBCu;
    {
        const bool branch_taken_0x4bffbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFFBCu;
        // 0x4bffc0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bffbc) {
            ctx->pc = 0x4BFFE0u;
            goto label_4bffe0;
        }
    }
    ctx->pc = 0x4BFFC4u;
    // 0x4bffc4: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4bffc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bffc8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4bffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4bffcc: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4bffccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bffd0: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4bffd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4bffd4: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x4bffd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4bffd8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4BFFD8u;
    {
        const bool branch_taken_0x4bffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFFD8u;
        // 0x4bffdc: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bffd8) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFFE0u;
label_4bffe0:
    // 0x4bffe0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bffe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bffe4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bffe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bffe8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4bffe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4bffec: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4bffecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bfff0: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4bfff0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4bfff4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4bfff4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4bfff8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bfff8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bfffc: 0x0  nop
    ctx->pc = 0x4bfffcu;
    // NOP
    // 0x4c0000: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x4C0000u;
    {
        const bool branch_taken_0x4c0000 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c0000) {
            ctx->pc = 0x4C0004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0000u;
            // 0x4c0004: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0068u;
            goto label_4c0068;
        }
    }
    ctx->pc = 0x4C0008u;
    // 0x4c0008: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4c0008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c000c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C000Cu;
    SET_GPR_U32(ctx, 31, 0x4C0014u);
    ctx->pc = 0x4C0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C000Cu;
    // 0x4c0010: 0x8e0501d0  lw          $a1, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C000Cu, 0x4C0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0014u;
label_4c0014:
    // 0x4c0014: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c0014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c0018: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c0018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c001c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c001cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0020: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C0020u;
    {
        const bool branch_taken_0x4c0020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0020) {
            ctx->pc = 0x4C0024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0020u;
            // 0x4c0024: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0068u;
            goto label_4c0068;
        }
    }
    ctx->pc = 0x4C0028u;
    // 0x4c0028: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4c0028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4c002c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4c002cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c0030: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4c0030u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0034: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x4c0034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x4c0038: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4c0038u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4c003c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c003cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c0040: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c0040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c0044: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c0044u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c0048: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4c0048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c004c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x4c004cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x4c0050: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4c0050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4c0054: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4c0054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4c0058: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4c0058u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4c005c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4c005cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4c0060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C0060u;
    {
        const bool branch_taken_0x4c0060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0060u;
        // 0x4c0064: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0060) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4C0068u;
label_4c0068:
    // 0x4c0068: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x4c0068u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
label_4c006c:
    // 0x4c006c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x4c006cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_4c0070:
    // 0x4c0070: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4C0070u;
    {
        const bool branch_taken_0x4c0070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0070u;
        // 0x4c0074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0070) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C0078u;
    // 0x4c0078: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x4c0078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
    // 0x4c007c: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x4c007cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x4c0080: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c0080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c0084: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x4c0084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x4c0088: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4c0088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4c008c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C008Cu;
    {
        const bool branch_taken_0x4c008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C008Cu;
        // 0x4c0090: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c008c) {
            ctx->pc = 0x4C00A0u;
            goto label_4c00a0;
        }
    }
    ctx->pc = 0x4C0094u;
    // 0x4c0094: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4c0094u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0098u;
    {
        const bool branch_taken_0x4c0098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0098u;
        // 0x4c009c: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0098) {
            ctx->pc = 0x4C00B0u;
            goto label_4c00b0;
        }
    }
    ctx->pc = 0x4C00A0u;
label_4c00a0:
    // 0x4c00a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c00a4: 0xc12fd9c  jal         func_4BF670
    ctx->pc = 0x4C00A4u;
    SET_GPR_U32(ctx, 31, 0x4C00ACu);
    ctx->pc = 0x4C00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00A4u;
    // 0x4c00a8: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF670u, 0x4C00A4u, 0x4C00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00ACu;
label_4c00ac:
    // 0x4c00ac: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4c00acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
label_4c00b0:
    // 0x4c00b0: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x4c00b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x4c00b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4c00b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c00b8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C00B8u;
    {
        const bool branch_taken_0x4c00b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00B8u;
        // 0x4c00bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00b8) {
            ctx->pc = 0x4C00D0u;
            goto label_4c00d0;
        }
    }
    ctx->pc = 0x4C00C0u;
    // 0x4c00c0: 0xc170da2  jal         func_5C3688
    ctx->pc = 0x4C00C0u;
    SET_GPR_U32(ctx, 31, 0x4C00C8u);
    ctx->pc = 0x4C00C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00C0u;
    // 0x4c00c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3688u, 0x4C00C0u, 0x4C00C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00C8u;
label_4c00c8:
    // 0x4c00c8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4C00C8u;
    {
        const bool branch_taken_0x4c00c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00C8u;
        // 0x4c00cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00c8) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C00D0u;
label_4c00d0:
    // 0x4c00d0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C00D0u;
    {
        const bool branch_taken_0x4c00d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c00d0) {
            ctx->pc = 0x4C00D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C00D0u;
            // 0x4c00d4: 0x92250005  lbu         $a1, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C00E8u;
            goto label_4c00e8;
        }
    }
    ctx->pc = 0x4C00D8u;
    // 0x4c00d8: 0xc17279a  jal         func_5C9E68
    ctx->pc = 0x4C00D8u;
    SET_GPR_U32(ctx, 31, 0x4C00E0u);
    ctx->pc = 0x4C00DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00D8u;
    // 0x4c00dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9E68u, 0x4C00D8u, 0x4C00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00E0u;
label_4c00e0:
    // 0x4c00e0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4C00E0u;
    {
        const bool branch_taken_0x4c00e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00E0u;
        // 0x4c00e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00e0) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C00E8u;
label_4c00e8:
    // 0x4c00e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c00e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c00ec: 0xc12fdd8  jal         func_4BF760
    ctx->pc = 0x4C00ECu;
    SET_GPR_U32(ctx, 31, 0x4C00F4u);
    ctx->pc = 0x4C00F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00ECu;
    // 0x4c00f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF760u, 0x4C00ECu, 0x4C00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00F4u;
label_4c00f4:
    // 0x4c00f4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4C00F4u;
    {
        const bool branch_taken_0x4c00f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00F4u;
        // 0x4c00f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00f4) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C00FCu;
    // 0x4c00fc: 0xc12fe04  jal         func_4BF810
    ctx->pc = 0x4C00FCu;
    SET_GPR_U32(ctx, 31, 0x4C0104u);
    ctx->pc = 0x4C0100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00FCu;
    // 0x4c0100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF810u, 0x4C00FCu, 0x4C0104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0104u;
label_4c0104:
    // 0x4c0104: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0104u;
    {
        const bool branch_taken_0x4c0104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0104u;
        // 0x4c0108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0104) {
            ctx->pc = 0x4C0120u;
            goto label_4c0120;
        }
    }
    ctx->pc = 0x4C010Cu;
    // 0x4c010c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C010Cu;
    SET_GPR_U32(ctx, 31, 0x4C0114u);
    ctx->pc = 0x4C0110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C010Cu;
    // 0x4c0110: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C010Cu, 0x4C0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0114u;
label_4c0114:
    // 0x4c0114: 0x24422710  addiu       $v0, $v0, 0x2710
    ctx->pc = 0x4c0114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
    // 0x4c0118: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4C0118u;
    {
        const bool branch_taken_0x4c0118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0118u;
        // 0x4c011c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0118) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4C0120u;
label_4c0120:
    // 0x4c0120: 0xc12fe06  jal         func_4BF818
    ctx->pc = 0x4C0120u;
    SET_GPR_U32(ctx, 31, 0x4C0128u);
    ctx->pc = 0x4C0124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0120u;
    // 0x4c0124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF818u, 0x4C0120u, 0x4C0128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0128u;
label_4c0128:
    // 0x4c0128: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0128u;
    {
        const bool branch_taken_0x4c0128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0128u;
        // 0x4c012c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0128) {
            ctx->pc = 0x4C0138u;
            goto label_4c0138;
        }
    }
    ctx->pc = 0x4C0130u;
    // 0x4c0130: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4C0130u;
    {
        const bool branch_taken_0x4c0130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0130u;
        // 0x4c0134: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0130) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4C0138u;
label_4c0138:
    // 0x4c0138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c0138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c013c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C013Cu;
    SET_GPR_U32(ctx, 31, 0x4C0144u);
    ctx->pc = 0x4C0140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C013Cu;
    // 0x4c0140: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C013Cu, 0x4C0144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0144u;
label_4c0144:
    // 0x4c0144: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x4c0144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x4c0148: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4c0148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4c014c: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x4c014cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4c0150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c0150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0154: 0xae0303fc  sw          $v1, 0x3FC($s0)
    ctx->pc = 0x4c0154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 3));
    // 0x4c0158: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x4c0158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4c015c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4c015cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c0160: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4c0160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c0164: 0xc12fd5e  jal         func_4BF578
    ctx->pc = 0x4C0164u;
    SET_GPR_U32(ctx, 31, 0x4C016Cu);
    ctx->pc = 0x4C0168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0164u;
    // 0x4c0168: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF578u, 0x4C0164u, 0x4C016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C016Cu;
label_4c016c:
    // 0x4c016c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0170: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C0170u;
    {
        const bool branch_taken_0x4c0170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0170u;
        // 0x4c0174: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0170) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4C0178u;
label_4c0178:
    // 0x4c0178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c0178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c017c: 0xae0203fc  sw          $v0, 0x3FC($s0)
    ctx->pc = 0x4c017cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 2));
    // 0x4c0180: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x4c0180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4c0184: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4c0184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c0188: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4c0188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c018c: 0xc12fd5e  jal         func_4BF578
    ctx->pc = 0x4C018Cu;
    SET_GPR_U32(ctx, 31, 0x4C0194u);
    ctx->pc = 0x4C0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C018Cu;
    // 0x4c0190: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF578u, 0x4C018Cu, 0x4C0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0194u;
label_4c0194:
    // 0x4c0194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C0194u;
    {
        const bool branch_taken_0x4c0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0194u;
        // 0x4c0198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0194) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C019Cu;
label_4c019c:
    // 0x4c019c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c019cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c01a0:
    // 0x4c01a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4c01a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c01a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4c01a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c01a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c01a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c01ac: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x4c01acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c01b0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4c01b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c01b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4C01B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C01B4u;
        // 0x4c01b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C01B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C01BCu;
    // 0x4c01bc: 0x0  nop
    ctx->pc = 0x4c01bcu;
    // NOP
    // 0x4c01c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c01c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c01c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c01c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c01c8: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4C01C8u;
    SET_GPR_U32(ctx, 31, 0x4C01D0u);
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4C01C8u, 0x4C01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C01D0u;
label_4c01d0:
    // 0x4c01d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c01d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c01d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c01d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c01d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C01D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C01D8u;
        // 0x4c01dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C01D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C01E0u;
    // 0x4c01e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4c01e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4c01e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4c01e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4c01e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4c01e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4c01ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4c01ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4c01f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c01f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c01f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4c01f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4c01f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c01f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c01fc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0200: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c0204: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0204u;
    {
        const bool branch_taken_0x4c0204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0204u;
        // 0x4c0208: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0204) {
            ctx->pc = 0x4C0220u;
            goto label_4c0220;
        }
    }
    ctx->pc = 0x4C020Cu;
    // 0x4c020c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4C020Cu;
    SET_GPR_U32(ctx, 31, 0x4C0214u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4C020Cu, 0x4C0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0214u;
label_4c0214:
    // 0x4c0214: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4c0214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c0218: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x4C0218u;
    {
        const bool branch_taken_0x4c0218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0218u;
        // 0x4c021c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0218) {
            ctx->pc = 0x4C032Cu;
            goto label_4c032c;
        }
    }
    ctx->pc = 0x4C0220u;
label_4c0220:
    // 0x4c0220: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c0220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c0224: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c0224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c0228: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0228u;
    {
        const bool branch_taken_0x4c0228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0228u;
        // 0x4c022c: 0x90730001  lbu         $s3, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0228) {
            ctx->pc = 0x4C0244u;
            goto label_4c0244;
        }
    }
    ctx->pc = 0x4C0230u;
    // 0x4c0230: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C0230u;
    SET_GPR_U32(ctx, 31, 0x4C0238u);
    ctx->pc = 0x4C0234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0230u;
    // 0x4c0234: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C0230u, 0x4C0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0238u;
label_4c0238:
    // 0x4c0238: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c0238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c023c: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x4c023cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x4c0240: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4c0240u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4c0244:
    // 0x4c0244: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4c0244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0248: 0x56120018  bnel        $s0, $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C0248u;
    {
        const bool branch_taken_0x4c0248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x4c0248) {
            ctx->pc = 0x4C024Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0248u;
            // 0x4c024c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C02ACu;
            goto label_4c02ac;
        }
    }
    ctx->pc = 0x4C0250u;
    // 0x4c0250: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c0250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0254: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4c0254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c0258: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4c0258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c025c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0260: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c0260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c0264: 0xa2320009  sb          $s2, 0x9($s1)
    ctx->pc = 0x4c0264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 18));
    // 0x4c0268: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C0268u;
    SET_GPR_U32(ctx, 31, 0x4C0270u);
    ctx->pc = 0x4C026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0268u;
    // 0x4c026c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C0268u, 0x4C0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0270u;
label_4c0270:
    // 0x4c0270: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4c0270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4c0274: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c0274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0278: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4c0278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c027c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4c027cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0280: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c0284: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c0284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c0288: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0288u;
    SET_GPR_U32(ctx, 31, 0x4C0290u);
    ctx->pc = 0x4C028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0288u;
    // 0x4c028c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0288u, 0x4C0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0290u;
label_4c0290:
    // 0x4c0290: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c0290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c0294: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x4c0294u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4c0298: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x4c0298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x4c029c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C029Cu;
    {
        const bool branch_taken_0x4c029c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C029Cu;
        // 0x4c02a0: 0x721804  sllv        $v1, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 3) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c029c) {
            ctx->pc = 0x4C02C8u;
            goto label_4c02c8;
        }
    }
    ctx->pc = 0x4C02A4u;
    // 0x4c02a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C02A4u;
    {
        const bool branch_taken_0x4c02a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02A4u;
        // 0x4c02a8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02a4) {
            ctx->pc = 0x4C02C0u;
            goto label_4c02c0;
        }
    }
    ctx->pc = 0x4C02ACu;
label_4c02ac:
    // 0x4c02ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c02acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c02b0: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x4c02b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4c02b4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C02B4u;
    {
        const bool branch_taken_0x4c02b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02B4u;
        // 0x4c02b8: 0x921804  sllv        $v1, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02b4) {
            ctx->pc = 0x4C02C8u;
            goto label_4c02c8;
        }
    }
    ctx->pc = 0x4C02BCu;
    // 0x4c02bc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c02bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4c02c0:
    // 0x4c02c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4c02c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4c02c4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4c02c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_4c02c8:
    // 0x4c02c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C02C8u;
    SET_GPR_U32(ctx, 31, 0x4C02D0u);
    ctx->pc = 0x4C02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C02C8u;
    // 0x4c02cc: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C02C8u, 0x4C02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C02D0u;
label_4c02d0:
    // 0x4c02d0: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C02D0u;
    {
        const bool branch_taken_0x4c02d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02D0u;
        // 0x4c02d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02d0) {
            ctx->pc = 0x4C032Cu;
            goto label_4c032c;
        }
    }
    ctx->pc = 0x4C02D8u;
    // 0x4c02d8: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4c02d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4c02dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4c02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c02e0: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C02E0u;
    {
        const bool branch_taken_0x4c02e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C02E0u;
        // 0x4c02e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c02e0) {
            ctx->pc = 0x4C032Cu;
            goto label_4c032c;
        }
    }
    ctx->pc = 0x4C02E8u;
    // 0x4c02e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C02E8u;
    SET_GPR_U32(ctx, 31, 0x4C02F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C02E8u, 0x4C02F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C02F0u;
label_4c02f0:
    // 0x4c02f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C02F0u;
    SET_GPR_U32(ctx, 31, 0x4C02F8u);
    ctx->pc = 0x4C02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C02F0u;
    // 0x4c02f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C02F0u, 0x4C02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C02F8u;
label_4c02f8:
    // 0x4c02f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C02F8u;
    SET_GPR_U32(ctx, 31, 0x4C0300u);
    ctx->pc = 0x4C02FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C02F8u;
    // 0x4c02fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C02F8u, 0x4C0300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0300u;
label_4c0300:
    // 0x4c0300: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x4c0300u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x4c0304: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C0304u;
    SET_GPR_U32(ctx, 31, 0x4C030Cu);
    ctx->pc = 0x4C0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0304u;
    // 0x4c0308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C0304u, 0x4C030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C030Cu;
label_4c030c:
    // 0x4c030c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c030cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c0310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0314: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C0314u;
    SET_GPR_U32(ctx, 31, 0x4C031Cu);
    ctx->pc = 0x4C0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0314u;
    // 0x4c0318: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C0314u, 0x4C031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C031Cu;
label_4c031c:
    // 0x4c031c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c031cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0320: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C0320u;
    SET_GPR_U32(ctx, 31, 0x4C0328u);
    ctx->pc = 0x4C0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0320u;
    // 0x4c0324: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C0320u, 0x4C0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0328u;
label_4c0328:
    // 0x4c0328: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c032c:
    // 0x4c032c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4c032cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0330: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4c0330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4c0334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0338: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4c0338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c033c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c033cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0340: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0340u;
        // 0x4c0344: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0348u;
    // 0x4c0348: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0348u;
        // 0x4c034c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0350u;
    // 0x4c0350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c0350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c0354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c0354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c0358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c0358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c035c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c035cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0360: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c0360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0364: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c0364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0368: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c036c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C036Cu;
    {
        const bool branch_taken_0x4c036c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C036Cu;
        // 0x4c0370: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c036c) {
            ctx->pc = 0x4C0388u;
            goto label_4c0388;
        }
    }
    ctx->pc = 0x4C0374u;
    // 0x4c0374: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4C0374u;
    SET_GPR_U32(ctx, 31, 0x4C037Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4C0374u, 0x4C037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C037Cu;
label_4c037c:
    // 0x4c037c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4c037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c0380: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C0380u;
    {
        const bool branch_taken_0x4c0380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0380u;
        // 0x4c0384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0380) {
            ctx->pc = 0x4C03F8u;
            goto label_4c03f8;
        }
    }
    ctx->pc = 0x4C0388u;
label_4c0388:
    // 0x4c0388: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4c0388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c038c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4c038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4c0390: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4c0390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4c0394: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C0394u;
    SET_GPR_U32(ctx, 31, 0x4C039Cu);
    ctx->pc = 0x4C0398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0394u;
    // 0x4c0398: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C0394u, 0x4C039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C039Cu;
label_4c039c:
    // 0x4c039c: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C039Cu;
    {
        const bool branch_taken_0x4c039c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C039Cu;
        // 0x4c03a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c039c) {
            ctx->pc = 0x4C03F8u;
            goto label_4c03f8;
        }
    }
    ctx->pc = 0x4C03A4u;
    // 0x4c03a4: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4c03a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4c03a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4c03a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c03ac: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C03ACu;
    {
        const bool branch_taken_0x4c03ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C03ACu;
        // 0x4c03b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c03ac) {
            ctx->pc = 0x4C03F8u;
            goto label_4c03f8;
        }
    }
    ctx->pc = 0x4C03B4u;
    // 0x4c03b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C03B4u;
    SET_GPR_U32(ctx, 31, 0x4C03BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C03B4u, 0x4C03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03BCu;
label_4c03bc:
    // 0x4c03bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C03BCu;
    SET_GPR_U32(ctx, 31, 0x4C03C4u);
    ctx->pc = 0x4C03C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03BCu;
    // 0x4c03c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C03BCu, 0x4C03C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03C4u;
label_4c03c4:
    // 0x4c03c4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C03C4u;
    SET_GPR_U32(ctx, 31, 0x4C03CCu);
    ctx->pc = 0x4C03C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03C4u;
    // 0x4c03c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C03C4u, 0x4C03CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03CCu;
label_4c03cc:
    // 0x4c03cc: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x4c03ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x4c03d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C03D0u;
    SET_GPR_U32(ctx, 31, 0x4C03D8u);
    ctx->pc = 0x4C03D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03D0u;
    // 0x4c03d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C03D0u, 0x4C03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03D8u;
label_4c03d8:
    // 0x4c03d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c03d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c03dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c03e0: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C03E0u;
    SET_GPR_U32(ctx, 31, 0x4C03E8u);
    ctx->pc = 0x4C03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03E0u;
    // 0x4c03e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C03E0u, 0x4C03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03E8u;
label_4c03e8:
    // 0x4c03e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c03e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c03ec: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C03ECu;
    SET_GPR_U32(ctx, 31, 0x4C03F4u);
    ctx->pc = 0x4C03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03ECu;
    // 0x4c03f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C03ECu, 0x4C03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03F4u;
label_4c03f4:
    // 0x4c03f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c03f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c03f8:
    // 0x4c03f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c03f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c03fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c03fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0404: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0404u;
        // 0x4c0408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C040Cu;
    // 0x4c040c: 0x0  nop
    ctx->pc = 0x4c040cu;
    // NOP
    // 0x4c0410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4c0410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4c0414: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c0414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c0418: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4c0418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4c041c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c041cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0420: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c0420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c0424: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4c0424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4c0428: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4c0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4c042c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c042cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0430: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4c0430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4c0434: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c0434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0438: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c043c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C043Cu;
    {
        const bool branch_taken_0x4c043c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C043Cu;
        // 0x4c0440: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c043c) {
            ctx->pc = 0x4C0458u;
            goto label_4c0458;
        }
    }
    ctx->pc = 0x4C0444u;
    // 0x4c0444: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4c0444u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4c0448: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C0448u;
    {
        const bool branch_taken_0x4c0448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0448u;
        // 0x4c044c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0448) {
            ctx->pc = 0x4C04ACu;
            goto label_4c04ac;
        }
    }
    ctx->pc = 0x4C0450u;
label_4c0450:
    // 0x4c0450: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4C0450u;
    {
        const bool branch_taken_0x4c0450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0450u;
        // 0x4c0454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0450) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C0458u;
label_4c0458:
    // 0x4c0458: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x4c0458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4c045c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C045Cu;
    {
        const bool branch_taken_0x4c045c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C045Cu;
        // 0x4c0460: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c045c) {
            ctx->pc = 0x4C04ACu;
            goto label_4c04ac;
        }
    }
    ctx->pc = 0x4C0464u;
    // 0x4c0464: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4c0464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c0468: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c046c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c046cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c0470: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4c0470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c0474: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c0474u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c0478: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4c0478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c047c: 0x0  nop
    ctx->pc = 0x4c047cu;
    // NOP
    // 0x4c0480: 0x4501fff3  bc1t        . + 4 + (-0xD << 2)
    ctx->pc = 0x4C0480u;
    {
        const bool branch_taken_0x4c0480 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C0484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0480u;
        // 0x4c0484: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0480) {
            ctx->pc = 0x4C0450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c0450;
        }
    }
    ctx->pc = 0x4C0488u;
    // 0x4c0488: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4c0488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c048c: 0x8e240150  lw          $a0, 0x150($s1)
    ctx->pc = 0x4c048cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4c0490: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4c0490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c0494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4c0494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4c0498: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x4c0498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x4c049c: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x4c049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4c04a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c04a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c04a4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4C04A4u;
    {
        const bool branch_taken_0x4c04a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C04A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C04A4u;
        // 0x4c04a8: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c04a4) {
            ctx->pc = 0x4C0614u;
            goto label_4c0614;
        }
    }
    ctx->pc = 0x4C04ACu;
label_4c04ac:
    // 0x4c04ac: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4c04acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c04b0: 0xa2420008  sb          $v0, 0x8($s2)
    ctx->pc = 0x4c04b0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c04b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c04b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c04b8: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4c04b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c04bc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4c04bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c04c0: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4c04c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c04c4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4c04c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4c04c8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4C04C8u;
    SET_GPR_U32(ctx, 31, 0x4C04D0u);
    ctx->pc = 0x4C04CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C04C8u;
    // 0x4c04cc: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4C04C8u, 0x4C04D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C04D0u;
label_4c04d0:
    // 0x4c04d0: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4C04D0u;
    {
        const bool branch_taken_0x4c04d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C04D0u;
        // 0x4c04d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c04d0) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C04D8u;
    // 0x4c04d8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C04D8u;
    SET_GPR_U32(ctx, 31, 0x4C04E0u);
    ctx->pc = 0x4C04DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C04D8u;
    // 0x4c04dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C04D8u, 0x4C04E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C04E0u;
label_4c04e0:
    // 0x4c04e0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4c04e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c04e4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4c04e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c04e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c04e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c04ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c04ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c04f0: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x4c04f0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4c04f4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4c04f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4c04f8: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4c04f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c04fc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c04fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0500: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0500u;
    SET_GPR_U32(ctx, 31, 0x4C0508u);
    ctx->pc = 0x4C0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0500u;
    // 0x4c0504: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0500u, 0x4C0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0508u;
label_4c0508:
    // 0x4c0508: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c0508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c050c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x4c050cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c0510: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c0510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c0514: 0x2a400  sll         $s4, $v0, 16
    ctx->pc = 0x4c0514u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4c0518: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C0518u;
    SET_GPR_U32(ctx, 31, 0x4C0520u);
    ctx->pc = 0x4C051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0518u;
    // 0x4c051c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C0518u, 0x4C0520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0520u;
label_4c0520:
    // 0x4c0520: 0x3403b60b  ori         $v1, $zero, 0xB60B
    ctx->pc = 0x4c0520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x4c0524: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c0524u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0528: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x4C0528u;
    {
        const bool branch_taken_0x4c0528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0528u;
        // 0x4c052c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0528) {
            ctx->pc = 0x4C0614u;
            goto label_4c0614;
        }
    }
    ctx->pc = 0x4C0530u;
    // 0x4c0530: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4c0530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c0534: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4C0534u;
    SET_GPR_U32(ctx, 31, 0x4C053Cu);
    ctx->pc = 0x4C0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0534u;
    // 0x4c0538: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4C0534u, 0x4C053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C053Cu;
label_4c053c:
    // 0x4c053c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4C053Cu;
    {
        const bool branch_taken_0x4c053c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C053Cu;
        // 0x4c0540: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c053c) {
            ctx->pc = 0x4C0614u;
            goto label_4c0614;
        }
    }
    ctx->pc = 0x4C0544u;
    // 0x4c0544: 0x8e30032c  lw          $s0, 0x32C($s1)
    ctx->pc = 0x4c0544u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4c0548: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4c0548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4c054c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4c054cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0550: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4c0550u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c0554: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4C0554u;
    SET_GPR_U32(ctx, 31, 0x4C055Cu);
    ctx->pc = 0x4C0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0554u;
    // 0x4c0558: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4C0554u, 0x4C055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C055Cu;
label_4c055c:
    // 0x4c055c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4c055cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4c0560: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x4c0560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4c0564: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x4c0564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4c0568: 0xc4800048  lwc1        $f0, 0x48($a0)
    ctx->pc = 0x4c0568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c056c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x4c056cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c0570: 0x0  nop
    ctx->pc = 0x4c0570u;
    // NOP
    // 0x4c0574: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0574u;
    {
        const bool branch_taken_0x4c0574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0574u;
        // 0x4c0578: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0574) {
            ctx->pc = 0x4C058Cu;
            goto label_4c058c;
        }
    }
    ctx->pc = 0x4C057Cu;
    // 0x4c057c: 0x2484004c  addiu       $a0, $a0, 0x4C
    ctx->pc = 0x4c057cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x4c0580: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x4C0580u;
    SET_GPR_U32(ctx, 31, 0x4C0588u);
    ctx->pc = 0x4C0584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0580u;
    // 0x4c0584: 0x3405c004  ori         $a1, $zero, 0xC004 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x4C0580u, 0x4C0588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0588u;
label_4c0588:
    // 0x4c0588: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4c0588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_4c058c:
    // 0x4c058c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4c058cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c0590: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x4c0590u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c0594: 0x0  nop
    ctx->pc = 0x4c0594u;
    // NOP
    // 0x4c0598: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x4C0598u;
    {
        const bool branch_taken_0x4c0598 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0598u;
        // 0x4c059c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0598) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C05A0u;
    // 0x4c05a0: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x4c05a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x4c05a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c05a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c05a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c05a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c05ac: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4c05acu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4c05b0: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4c05b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4c05b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C05B4u;
    SET_GPR_U32(ctx, 31, 0x4C05BCu);
    ctx->pc = 0x4C05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C05B4u;
    // 0x4c05b8: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C05B4u, 0x4C05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C05BCu;
label_4c05bc:
    // 0x4c05bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c05bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c05c0: 0x0  nop
    ctx->pc = 0x4c05c0u;
    // NOP
    // 0x4c05c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c05c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c05c8: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4c05c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c05cc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c05ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4c05d0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4c05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4c05d4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c05d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c05d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c05d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c05dc: 0x0  nop
    ctx->pc = 0x4c05dcu;
    // NOP
    // 0x4c05e0: 0x0  nop
    ctx->pc = 0x4c05e0u;
    // NOP
    // 0x4c05e4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c05e4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c05e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c05e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c05ec: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x4c05ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x4c05f0: 0xae450000  sw          $a1, 0x0($s2)
    ctx->pc = 0x4c05f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
    // 0x4c05f4: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c05f8: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x4c05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4c05fc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c05fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c0600: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c0600u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0604: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C0604u;
    {
        const bool branch_taken_0x4c0604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0604u;
        // 0x4c0608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0604) {
            ctx->pc = 0x4C0618u;
            goto label_4c0618;
        }
    }
    ctx->pc = 0x4C060Cu;
    // 0x4c060c: 0x51023  negu        $v0, $a1
    ctx->pc = 0x4c060cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x4c0610: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c0610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4c0614:
    // 0x4c0614: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c0618:
    // 0x4c0618: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c0618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c061c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c061cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0620: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4c0620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0624: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4c0624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0628: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4c0628u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c062c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c062cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0630: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4c0630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c0634: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0634u;
        // 0x4c0638: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C063Cu;
    // 0x4c063c: 0x0  nop
    ctx->pc = 0x4c063cu;
    // NOP
    // 0x4c0640: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c0640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0644: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x4c0644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4c0648: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c0648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c064c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C064Cu;
    {
        const bool branch_taken_0x4c064c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C064Cu;
        // 0x4c0650: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c064c) {
            ctx->pc = 0x4C0668u;
            goto label_4c0668;
        }
    }
    ctx->pc = 0x4C0654u;
    // 0x4c0654: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x4c0654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4c0658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c0658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c065c: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x4c065cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x4c0660: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0660u;
    {
        const bool branch_taken_0x4c0660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0660u;
        // 0x4c0664: 0x832025  or          $a0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0660) {
            ctx->pc = 0x4C067Cu;
            goto label_4c067c;
        }
    }
    ctx->pc = 0x4C0668u;
label_4c0668:
    // 0x4c0668: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c0668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c066c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x4c066cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4c0670: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x4c0670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x4c0674: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x4c0674u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x4c0678: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x4c0678u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_4c067c:
    // 0x4c067c: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x4c067cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x4c0680: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0680u;
        // 0x4c0684: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0688u;
}
