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

// Function: FUN_004d4d18
// Address: 0x4d4d18 - 0x4d5404
void FUN_004d4d18_0x4d4d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d4d18_0x4d4d18");
#endif

    switch (ctx->pc) {
        case 0x4d4d58u: goto label_4d4d58;
        case 0x4d4d74u: goto label_4d4d74;
        case 0x4d4db8u: goto label_4d4db8;
        case 0x4d4de8u: goto label_4d4de8;
        case 0x4d4e04u: goto label_4d4e04;
        case 0x4d4e1cu: goto label_4d4e1c;
        case 0x4d4e2cu: goto label_4d4e2c;
        case 0x4d4e40u: goto label_4d4e40;
        case 0x4d4e50u: goto label_4d4e50;
        case 0x4d4ed4u: goto label_4d4ed4;
        case 0x4d4f08u: goto label_4d4f08;
        case 0x4d4f1cu: goto label_4d4f1c;
        case 0x4d4f28u: goto label_4d4f28;
        case 0x4d4f38u: goto label_4d4f38;
        case 0x4d4f60u: goto label_4d4f60;
        case 0x4d4f98u: goto label_4d4f98;
        case 0x4d4fb0u: goto label_4d4fb0;
        case 0x4d4ff4u: goto label_4d4ff4;
        case 0x4d5028u: goto label_4d5028;
        case 0x4d5048u: goto label_4d5048;
        case 0x4d5078u: goto label_4d5078;
        case 0x4d5094u: goto label_4d5094;
        case 0x4d50a4u: goto label_4d50a4;
        case 0x4d50b4u: goto label_4d50b4;
        case 0x4d50ccu: goto label_4d50cc;
        case 0x4d50e0u: goto label_4d50e0;
        case 0x4d5110u: goto label_4d5110;
        case 0x4d5134u: goto label_4d5134;
        case 0x4d5140u: goto label_4d5140;
        case 0x4d5150u: goto label_4d5150;
        case 0x4d5174u: goto label_4d5174;
        case 0x4d5190u: goto label_4d5190;
        case 0x4d51a4u: goto label_4d51a4;
        case 0x4d51e8u: goto label_4d51e8;
        case 0x4d521cu: goto label_4d521c;
        case 0x4d523cu: goto label_4d523c;
        case 0x4d5264u: goto label_4d5264;
        case 0x4d5270u: goto label_4d5270;
        case 0x4d52a4u: goto label_4d52a4;
        case 0x4d52bcu: goto label_4d52bc;
        case 0x4d534cu: goto label_4d534c;
        case 0x4d536cu: goto label_4d536c;
        case 0x4d53c8u: goto label_4d53c8;
        default: break;
    }

    ctx->pc = 0x4d4d18u;

    // 0x4d4d18: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4d4d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4d4d1c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4d4d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4d4d20: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4d4d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4d4d24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d4d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4d28: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4d4d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4d4d2c: 0x26340150  addiu       $s4, $s1, 0x150
    ctx->pc = 0x4d4d2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4d4d30: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4d4d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4d4d34: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4d4d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4d4d38: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4d4d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4d4d3c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4d4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4d4d40: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4d4d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4d4d44: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4d4d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4d4d48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4d4d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4d4d4c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4d4d4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4d4d50: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4D4D50u;
    SET_GPR_U32(ctx, 31, 0x4D4D58u);
    ctx->pc = 0x4D4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4D50u;
    // 0x4d4d54: 0xa680001c  sh          $zero, 0x1C($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 28), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D4D50u, 0x4D4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4D58u;
label_4d4d58:
    // 0x4d4d58: 0xa2800021  sb          $zero, 0x21($s4)
    ctx->pc = 0x4d4d58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d4d5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4d4d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4d60: 0x92420186  lbu         $v0, 0x186($s2)
    ctx->pc = 0x4d4d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 390)));
    // 0x4d4d64: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D4D64u;
    {
        const bool branch_taken_0x4d4d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4d64) {
            ctx->pc = 0x4D4D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4D64u;
            // 0x4d4d68: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4D98u;
            goto label_4d4d98;
        }
    }
    ctx->pc = 0x4D4D6Cu;
    // 0x4d4d6c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4D4D6Cu;
    SET_GPR_U32(ctx, 31, 0x4D4D74u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D4D6Cu, 0x4D4D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4D74u;
label_4d4d74:
    // 0x4d4d74: 0x84430180  lh          $v1, 0x180($v0)
    ctx->pc = 0x4d4d74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x4d4d78: 0x4620007  bltzl       $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D4D78u;
    {
        const bool branch_taken_0x4d4d78 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x4d4d78) {
            ctx->pc = 0x4D4D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4D78u;
            // 0x4d4d7c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4D98u;
            goto label_4d4d98;
        }
    }
    ctx->pc = 0x4D4D80u;
    // 0x4d4d80: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4d4d80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4d4d84: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4d4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4d4d88: 0x90500160  lbu         $s0, 0x160($v0)
    ctx->pc = 0x4d4d88u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 352)));
    // 0x4d4d8c: 0x3a0300ff  xori        $v1, $s0, 0xFF
    ctx->pc = 0x4d4d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)255);
    // 0x4d4d90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D4D90u;
    {
        const bool branch_taken_0x4d4d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D90u;
        // 0x4d4d94: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4d90) {
            ctx->pc = 0x4D4D9Cu;
            goto label_4d4d9c;
        }
    }
    ctx->pc = 0x4D4D98u;
label_4d4d98:
    // 0x4d4d98: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x4d4d98u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_4d4d9c:
    // 0x4d4d9c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x4d4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x4d4da0: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4D4DA0u;
    {
        const bool branch_taken_0x4d4da0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DA0u;
        // 0x4d4da4: 0x240200fd  addiu       $v0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4da0) {
            ctx->pc = 0x4D4DD4u;
            goto label_4d4dd4;
        }
    }
    ctx->pc = 0x4D4DA8u;
    // 0x4d4da8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d4da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4dac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d4dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4db0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D4DB0u;
    SET_GPR_U32(ctx, 31, 0x4D4DB8u);
    ctx->pc = 0x4D4DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4DB0u;
    // 0x4d4db4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D4DB0u, 0x4D4DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4DB8u;
label_4d4db8:
    // 0x4d4db8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x4d4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4d4dbc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d4dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4dc0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x4d4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4d4dc4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4d4dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d4dc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d4dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4dcc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4D4DCCu;
    {
        const bool branch_taken_0x4d4dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DCCu;
        // 0x4d4dd0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4dcc) {
            ctx->pc = 0x4D4DF8u;
            goto label_4d4df8;
        }
    }
    ctx->pc = 0x4D4DD4u;
label_4d4dd4:
    // 0x4d4dd4: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4D4DD4u;
    {
        const bool branch_taken_0x4d4dd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DD4u;
        // 0x4d4dd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4dd4) {
            ctx->pc = 0x4D4E0Cu;
            goto label_4d4e0c;
        }
    }
    ctx->pc = 0x4D4DDCu;
    // 0x4d4ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d4ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4de0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4D4DE0u;
    SET_GPR_U32(ctx, 31, 0x4D4DE8u);
    ctx->pc = 0x4D4DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4DE0u;
    // 0x4d4de4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D4DE0u, 0x4D4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4DE8u;
label_4d4de8:
    // 0x4d4de8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d4de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d4dec: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d4decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4df0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d4df0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4d4df4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d4df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d4df8:
    // 0x4d4df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4dfc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4D4DFCu;
    SET_GPR_U32(ctx, 31, 0x4D4E04u);
    ctx->pc = 0x4D4E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4DFCu;
    // 0x4d4e00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D4DFCu, 0x4D4E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E04u;
label_4d4e04:
    // 0x4d4e04: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x4D4E04u;
    {
        const bool branch_taken_0x4d4e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E04u;
        // 0x4d4e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e04) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D4E0Cu;
label_4d4e0c:
    // 0x4d4e0c: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4D4E0Cu;
    {
        const bool branch_taken_0x4d4e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E0Cu;
        // 0x4d4e10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e0c) {
            ctx->pc = 0x4D4EC0u;
            goto label_4d4ec0;
        }
    }
    ctx->pc = 0x4D4E14u;
    // 0x4d4e14: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4D4E14u;
    SET_GPR_U32(ctx, 31, 0x4D4E1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D4E14u, 0x4D4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E1Cu;
label_4d4e1c:
    // 0x4d4e1c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x4d4e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x4d4e20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d4e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4e24: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D4E24u;
    SET_GPR_U32(ctx, 31, 0x4D4E2Cu);
    ctx->pc = 0x4D4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4E24u;
    // 0x4d4e28: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4E24u, 0x4D4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E2Cu;
label_4d4e2c:
    // 0x4d4e2c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d4e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4e30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d4e30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4e34: 0xa0700001  sb          $s0, 0x1($v1)
    ctx->pc = 0x4d4e34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x4d4e38: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D4E38u;
    SET_GPR_U32(ctx, 31, 0x4D4E40u);
    ctx->pc = 0x4D4E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4E38u;
    // 0x4d4e3c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D4E38u, 0x4D4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E40u;
label_4d4e40:
    // 0x4d4e40: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4d4e40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4d4e44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d4e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4e48: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D4E48u;
    SET_GPR_U32(ctx, 31, 0x4D4E50u);
    ctx->pc = 0x4D4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4E48u;
    // 0x4d4e4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D4E48u, 0x4D4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E50u;
label_4d4e50:
    // 0x4d4e50: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x4d4e50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x4d4e54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d4e58: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4D4E58u;
    {
        const bool branch_taken_0x4d4e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E58u;
        // 0x4d4e5c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e58) {
            ctx->pc = 0x4D4EC8u;
            goto label_4d4ec8;
        }
    }
    ctx->pc = 0x4D4E60u;
    // 0x4d4e60: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d4e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4e64: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x4d4e64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4d4e68: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D4E68u;
    {
        const bool branch_taken_0x4d4e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E68u;
        // 0x4d4e6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e68) {
            ctx->pc = 0x4D4ECCu;
            goto label_4d4ecc;
        }
    }
    ctx->pc = 0x4D4E70u;
    // 0x4d4e70: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4d4e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d4e74: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d4e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4e78: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4d4e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4d4e7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d4e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d4e80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d4e80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d4e84: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x4d4e84u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x4d4e88: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d4e88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4e8c: 0x0  nop
    ctx->pc = 0x4d4e8cu;
    // NOP
    // 0x4d4e90: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D4E90u;
    {
        const bool branch_taken_0x4d4e90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E90u;
        // 0x4d4e94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e90) {
            ctx->pc = 0x4D4EA0u;
            goto label_4d4ea0;
        }
    }
    ctx->pc = 0x4D4E98u;
    // 0x4d4e98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4D4E98u;
    {
        const bool branch_taken_0x4d4e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E98u;
        // 0x4d4e9c: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e98) {
            ctx->pc = 0x4D4EC0u;
            goto label_4d4ec0;
        }
    }
    ctx->pc = 0x4D4EA0u;
label_4d4ea0:
    // 0x4d4ea0: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4d4ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4d4ea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d4ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d4ea8: 0x0  nop
    ctx->pc = 0x4d4ea8u;
    // NOP
    // 0x4d4eac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d4eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4eb0: 0x0  nop
    ctx->pc = 0x4d4eb0u;
    // NOP
    // 0x4d4eb4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D4EB4u;
    {
        const bool branch_taken_0x4d4eb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4EB4u;
        // 0x4d4eb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4eb4) {
            ctx->pc = 0x4D4EC0u;
            goto label_4d4ec0;
        }
    }
    ctx->pc = 0x4D4EBCu;
    // 0x4d4ebc: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x4d4ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_4d4ec0:
    // 0x4d4ec0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4d4ec4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4d4ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_4d4ec8:
    // 0x4d4ec8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d4ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d4ecc:
    // 0x4d4ecc: 0xc16d2c2  jal         func_5B4B08
    ctx->pc = 0x4D4ECCu;
    SET_GPR_U32(ctx, 31, 0x4D4ED4u);
    ctx->pc = 0x4D4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4ECCu;
    // 0x4d4ed0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4B08u, 0x4D4ECCu, 0x4D4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4ED4u;
label_4d4ed4:
    // 0x4d4ed4: 0x126000f7  beqz        $s3, . + 4 + (0xF7 << 2)
    ctx->pc = 0x4D4ED4u;
    {
        const bool branch_taken_0x4d4ed4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4ED4u;
        // 0x4d4ed8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4ed4) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D4EDCu;
    // 0x4d4edc: 0x92430184  lbu         $v1, 0x184($s2)
    ctx->pc = 0x4d4edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 388)));
    // 0x4d4ee0: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4d4ee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4d4ee4: 0x106200f3  beq         $v1, $v0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x4D4EE4u;
    {
        const bool branch_taken_0x4d4ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d4ee4) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D4EECu;
    // 0x4d4eec: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4d4eecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4d4ef0: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x4d4ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x4d4ef4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4d4ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4d4ef8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4EF8u;
    {
        const bool branch_taken_0x4d4ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4ef8) {
            ctx->pc = 0x4D4F14u;
            goto label_4d4f14;
        }
    }
    ctx->pc = 0x4D4F00u;
    // 0x4d4f00: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4D4F00u;
    SET_GPR_U32(ctx, 31, 0x4D4F08u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4D4F00u, 0x4D4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F08u;
label_4d4f08:
    // 0x4d4f08: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d4f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d4f0c: 0x14430087  bne         $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x4D4F0Cu;
    {
        const bool branch_taken_0x4d4f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d4f0c) {
            ctx->pc = 0x4D512Cu;
            goto label_4d512c;
        }
    }
    ctx->pc = 0x4D4F14u;
label_4d4f14:
    // 0x4d4f14: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4D4F14u;
    SET_GPR_U32(ctx, 31, 0x4D4F1Cu);
    ctx->pc = 0x4D4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4F14u;
    // 0x4d4f18: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D4F14u, 0x4D4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F1Cu;
label_4d4f1c:
    // 0x4d4f1c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4d4f1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4f20: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4D4F20u;
    SET_GPR_U32(ctx, 31, 0x4D4F28u);
    ctx->pc = 0x4D4F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4F20u;
    // 0x4d4f24: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D4F20u, 0x4D4F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F28u;
label_4d4f28:
    // 0x4d4f28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4d4f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4f2c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4d4f2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4f30: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4d4f30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d4f34: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4d4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4d4f38:
    // 0x4d4f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d4f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4f3c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4d4f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4d4f40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4d4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d4f44: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4D4F44u;
    {
        const bool branch_taken_0x4d4f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F44u;
        // 0x4d4f48: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f44) {
            ctx->pc = 0x4D4F74u;
            goto label_4d4f74;
        }
    }
    ctx->pc = 0x4D4F4Cu;
    // 0x4d4f4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d4f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4f50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d4f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4f54: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4d4f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d4f58: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4D4F58u;
    SET_GPR_U32(ctx, 31, 0x4D4F60u);
    ctx->pc = 0x4D4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4F58u;
    // 0x4d4f5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4D4F58u, 0x4D4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F60u;
label_4d4f60:
    // 0x4d4f60: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4d4f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4d4f64: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4D4F64u;
    {
        const bool branch_taken_0x4d4f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F64u;
        // 0x4d4f68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f64) {
            ctx->pc = 0x4D4FD0u;
            goto label_4d4fd0;
        }
    }
    ctx->pc = 0x4D4F6Cu;
    // 0x4d4f6c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4D4F6Cu;
    {
        const bool branch_taken_0x4d4f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F6Cu;
        // 0x4d4f70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f6c) {
            ctx->pc = 0x4D4FA8u;
            goto label_4d4fa8;
        }
    }
    ctx->pc = 0x4D4F74u;
label_4d4f74:
    // 0x4d4f74: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4D4F74u;
    {
        const bool branch_taken_0x4d4f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F74u;
        // 0x4d4f78: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f74) {
            ctx->pc = 0x4D4FBCu;
            goto label_4d4fbc;
        }
    }
    ctx->pc = 0x4D4F7Cu;
    // 0x4d4f7c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d4f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4d4f80: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4d4f80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4d4f84: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4d4f84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4d4f88: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4D4F88u;
    {
        const bool branch_taken_0x4d4f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4f88) {
            ctx->pc = 0x4D4F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4F88u;
            // 0x4d4f8c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4FC0u;
            goto label_4d4fc0;
        }
    }
    ctx->pc = 0x4D4F90u;
    // 0x4d4f90: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4D4F90u;
    SET_GPR_U32(ctx, 31, 0x4D4F98u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4D4F90u, 0x4D4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F98u;
label_4d4f98:
    // 0x4d4f98: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D4F98u;
    {
        const bool branch_taken_0x4d4f98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F98u;
        // 0x4d4f9c: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f98) {
            ctx->pc = 0x4D4FBCu;
            goto label_4d4fbc;
        }
    }
    ctx->pc = 0x4D4FA0u;
    // 0x4d4fa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d4fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4fa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d4fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d4fa8:
    // 0x4d4fa8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D4FA8u;
    SET_GPR_U32(ctx, 31, 0x4D4FB0u);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4FA8u, 0x4D4FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4FB0u;
label_4d4fb0:
    // 0x4d4fb0: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x4d4fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x4d4fb4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4FB4u;
    {
        const bool branch_taken_0x4d4fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FB4u;
        // 0x4d4fb8: 0x3c2b00a  movz        $s6, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4fb4) {
            ctx->pc = 0x4D4FD0u;
            goto label_4d4fd0;
        }
    }
    ctx->pc = 0x4D4FBCu;
label_4d4fbc:
    // 0x4d4fbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4d4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d4fc0:
    // 0x4d4fc0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x4d4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d4fc4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4d4fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4d4fc8: 0x3c2180a  movz        $v1, $fp, $v0
    ctx->pc = 0x4d4fc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
    // 0x4d4fcc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4d4fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_4d4fd0:
    // 0x4d4fd0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4d4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4d4fd4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4d4fd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d4fd8: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4d4fd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d4fdc: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x4D4FDCu;
    {
        const bool branch_taken_0x4d4fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FDCu;
        // 0x4d4fe0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4fdc) {
            ctx->pc = 0x4D4F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4f38;
        }
    }
    ctx->pc = 0x4D4FE4u;
    // 0x4d4fe4: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D4FE4u;
    {
        const bool branch_taken_0x4d4fe4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FE4u;
        // 0x4d4fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4fe4) {
            ctx->pc = 0x4D5034u;
            goto label_4d5034;
        }
    }
    ctx->pc = 0x4D4FECu;
    // 0x4d4fec: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4D4FECu;
    SET_GPR_U32(ctx, 31, 0x4D4FF4u);
    ctx->pc = 0x4D4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4FECu;
    // 0x4d4ff0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D4FECu, 0x4D4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4FF4u;
label_4d4ff4:
    // 0x4d4ff4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d4ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d4ff8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d4ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d4ffc: 0x0  nop
    ctx->pc = 0x4d4ffcu;
    // NOP
    // 0x4d5000: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d5000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d5004: 0x0  nop
    ctx->pc = 0x4d5004u;
    // NOP
    // 0x4d5008: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D5008u;
    {
        const bool branch_taken_0x4d5008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5008) {
            ctx->pc = 0x4D500Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5008u;
            // 0x4d500c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5010u;
            goto label_4d5010;
        }
    }
    ctx->pc = 0x4D5010u;
label_4d5010:
    // 0x4d5010: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d5010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d5014: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d5018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d5018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d501c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5020: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4D5020u;
    SET_GPR_U32(ctx, 31, 0x4D5028u);
    ctx->pc = 0x4D5024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5020u;
    // 0x4d5024: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D5020u, 0x4D5028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5028u;
label_4d5028:
    // 0x4d5028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d5028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d502c: 0x104300e8  beq         $v0, $v1, . + 4 + (0xE8 << 2)
    ctx->pc = 0x4D502Cu;
    {
        const bool branch_taken_0x4d502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D502Cu;
        // 0x4d5030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d502c) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D5034u;
label_4d5034:
    // 0x4d5034: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4d5034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d5038: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D5038u;
    {
        const bool branch_taken_0x4d5038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5038) {
            ctx->pc = 0x4D503Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5038u;
            // 0x4d503c: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5058u;
            goto label_4d5058;
        }
    }
    ctx->pc = 0x4D5040u;
    // 0x4d5040: 0xc183808  jal         func_60E020
    ctx->pc = 0x4D5040u;
    SET_GPR_U32(ctx, 31, 0x4D5048u);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D5040u, 0x4D5048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5048u;
label_4d5048:
    // 0x4d5048: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d504c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D504Cu;
    {
        const bool branch_taken_0x4d504c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4d504c) {
            ctx->pc = 0x4D5068u;
            goto label_4d5068;
        }
    }
    ctx->pc = 0x4D5054u;
    // 0x4d5054: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5058:
    // 0x4d5058: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d5058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d505c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4d505cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4d5060: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x4D5060u;
    {
        const bool branch_taken_0x4d5060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5060u;
        // 0x4d5064: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5060) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D5068u;
label_4d5068:
    // 0x4d5068: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d5068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d506c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d506cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d5070: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4D5070u;
    SET_GPR_U32(ctx, 31, 0x4D5078u);
    ctx->pc = 0x4D5074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5070u;
    // 0x4d5074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D5070u, 0x4D5078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5078u;
label_4d5078:
    // 0x4d5078: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d5078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d507c: 0x0  nop
    ctx->pc = 0x4d507cu;
    // NOP
    // 0x4d5080: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D5080u;
    {
        const bool branch_taken_0x4d5080 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5080u;
        // 0x4d5084: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5080) {
            ctx->pc = 0x4D508Cu;
            goto label_4d508c;
        }
    }
    ctx->pc = 0x4D5088u;
    // 0x4d5088: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d5088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d508c:
    // 0x4d508c: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x4D508Cu;
    SET_GPR_U32(ctx, 31, 0x4D5094u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4D508Cu, 0x4D5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5094u;
label_4d5094:
    // 0x4d5094: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4D5094u;
    {
        const bool branch_taken_0x4d5094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5094u;
        // 0x4d5098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5094) {
            ctx->pc = 0x4D5108u;
            goto label_4d5108;
        }
    }
    ctx->pc = 0x4D509Cu;
    // 0x4d509c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D509Cu;
    SET_GPR_U32(ctx, 31, 0x4D50A4u);
    ctx->pc = 0x4D50A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D509Cu;
    // 0x4d50a0: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D509Cu, 0x4D50A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50A4u;
label_4d50a4:
    // 0x4d50a4: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4d50a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4d50a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d50a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d50ac: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D50ACu;
    SET_GPR_U32(ctx, 31, 0x4D50B4u);
    ctx->pc = 0x4D50B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D50ACu;
    // 0x4d50b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D50ACu, 0x4D50B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50B4u;
label_4d50b4:
    // 0x4d50b4: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x4d50b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x4d50b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d50bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D50BCu;
    {
        const bool branch_taken_0x4d50bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d50bc) {
            ctx->pc = 0x4D50D8u;
            goto label_4d50d8;
        }
    }
    ctx->pc = 0x4D50C4u;
    // 0x4d50c4: 0xc183808  jal         func_60E020
    ctx->pc = 0x4D50C4u;
    SET_GPR_U32(ctx, 31, 0x4D50CCu);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D50C4u, 0x4D50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50CCu;
label_4d50cc:
    // 0x4d50cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d50d0: 0x14430078  bne         $v0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x4D50D0u;
    {
        const bool branch_taken_0x4d50d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50D0u;
        // 0x4d50d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d50d0) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D50D8u;
label_4d50d8:
    // 0x4d50d8: 0xc183cee  jal         func_60F3B8
    ctx->pc = 0x4D50D8u;
    SET_GPR_U32(ctx, 31, 0x4D50E0u);
    ctx->pc = 0x60F3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F3B8u, 0x4D50D8u, 0x4D50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50E0u;
label_4d50e0:
    // 0x4d50e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d50e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d50e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D50E4u;
    {
        const bool branch_taken_0x4d50e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50E4u;
        // 0x4d50e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d50e4) {
            ctx->pc = 0x4D50F4u;
            goto label_4d50f4;
        }
    }
    ctx->pc = 0x4D50ECu;
    // 0x4d50ec: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4D50ECu;
    {
        const bool branch_taken_0x4d50ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D50F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50ECu;
        // 0x4d50f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d50ec) {
            ctx->pc = 0x4D5294u;
            goto label_4d5294;
        }
    }
    ctx->pc = 0x4D50F4u;
label_4d50f4:
    // 0x4d50f4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d50f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4d50f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d50f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d50fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d50fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d5100: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x4D5100u;
    {
        const bool branch_taken_0x4d5100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5100u;
        // 0x4d5104: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5100) {
            ctx->pc = 0x4D5294u;
            goto label_4d5294;
        }
    }
    ctx->pc = 0x4D5108u;
label_4d5108:
    // 0x4d5108: 0xc134bc6  jal         func_4D2F18
    ctx->pc = 0x4D5108u;
    SET_GPR_U32(ctx, 31, 0x4D5110u);
    ctx->pc = 0x4D510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5108u;
    // 0x4d510c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2F18u, 0x4D5108u, 0x4D5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5110u;
label_4d5110:
    // 0x4d5110: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4D5110u;
    {
        const bool branch_taken_0x4d5110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5110u;
        // 0x4d5114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5110) {
            ctx->pc = 0x4D52B0u;
            goto label_4d52b0;
        }
    }
    ctx->pc = 0x4D5118u;
    // 0x4d5118: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d5118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d511c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d511cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d5120: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d5120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5124: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4D5124u;
    {
        const bool branch_taken_0x4d5124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5124u;
        // 0x4d5128: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5124) {
            ctx->pc = 0x4D529Cu;
            goto label_4d529c;
        }
    }
    ctx->pc = 0x4D512Cu;
label_4d512c:
    // 0x4d512c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4D512Cu;
    SET_GPR_U32(ctx, 31, 0x4D5134u);
    ctx->pc = 0x4D5130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D512Cu;
    // 0x4d5130: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D512Cu, 0x4D5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5134u;
label_4d5134:
    // 0x4d5134: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4d5134u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5138: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4D5138u;
    SET_GPR_U32(ctx, 31, 0x4D5140u);
    ctx->pc = 0x4D513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5138u;
    // 0x4d513c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D5138u, 0x4D5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5140u;
label_4d5140:
    // 0x4d5140: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4d5140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5144: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4d5144u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5148: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4d5148u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d514c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4d514cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4d5150:
    // 0x4d5150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d5150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5154: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4d5154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4d5158: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4d5158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d515c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D515Cu;
    {
        const bool branch_taken_0x4d515c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D515Cu;
        // 0x4d5160: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d515c) {
            ctx->pc = 0x4D517Cu;
            goto label_4d517c;
        }
    }
    ctx->pc = 0x4D5164u;
    // 0x4d5164: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4D5164u;
    {
        const bool branch_taken_0x4d5164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5164u;
        // 0x4d5168: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5164) {
            ctx->pc = 0x4D51B0u;
            goto label_4d51b0;
        }
    }
    ctx->pc = 0x4D516Cu;
    // 0x4d516c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4D516Cu;
    SET_GPR_U32(ctx, 31, 0x4D5174u);
    ctx->pc = 0x4D5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D516Cu;
    // 0x4d5170: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4D516Cu, 0x4D5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5174u;
label_4d5174:
    // 0x4d5174: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D5174u;
    {
        const bool branch_taken_0x4d5174 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5174u;
        // 0x4d5178: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5174) {
            ctx->pc = 0x4D51B0u;
            goto label_4d51b0;
        }
    }
    ctx->pc = 0x4D517Cu;
label_4d517c:
    // 0x4d517c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5180: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d5180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5184: 0x27a60011  addiu       $a2, $sp, 0x11
    ctx->pc = 0x4d5184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x4d5188: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4D5188u;
    SET_GPR_U32(ctx, 31, 0x4D5190u);
    ctx->pc = 0x4D518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5188u;
    // 0x4d518c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4D5188u, 0x4D5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5190u;
label_4d5190:
    // 0x4d5190: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4d5190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4d5194: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4D5194u;
    {
        const bool branch_taken_0x4d5194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5194u;
        // 0x4d5198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5194) {
            ctx->pc = 0x4D51C4u;
            goto label_4d51c4;
        }
    }
    ctx->pc = 0x4D519Cu;
    // 0x4d519c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D519Cu;
    SET_GPR_U32(ctx, 31, 0x4D51A4u);
    ctx->pc = 0x4D51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D519Cu;
    // 0x4d51a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D519Cu, 0x4D51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D51A4u;
label_4d51a4:
    // 0x4d51a4: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x4d51a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x4d51a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D51A8u;
    {
        const bool branch_taken_0x4d51a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51A8u;
        // 0x4d51ac: 0x2e2f00a  movz        $fp, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d51a8) {
            ctx->pc = 0x4D51C4u;
            goto label_4d51c4;
        }
    }
    ctx->pc = 0x4D51B0u;
label_4d51b0:
    // 0x4d51b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4d51b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d51b4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x4d51b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4d51b8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4d51b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4d51bc: 0x2e2180a  movz        $v1, $s7, $v0
    ctx->pc = 0x4d51bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 23));
    // 0x4d51c0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x4d51c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_4d51c4:
    // 0x4d51c4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4d51c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4d51c8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4d51c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d51cc: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4d51ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d51d0: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x4D51D0u;
    {
        const bool branch_taken_0x4d51d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D51D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51D0u;
        // 0x4d51d4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d51d0) {
            ctx->pc = 0x4D5150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d5150;
        }
    }
    ctx->pc = 0x4D51D8u;
    // 0x4d51d8: 0x13c00013  beqz        $fp, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D51D8u;
    {
        const bool branch_taken_0x4d51d8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51D8u;
        // 0x4d51dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d51d8) {
            ctx->pc = 0x4D5228u;
            goto label_4d5228;
        }
    }
    ctx->pc = 0x4D51E0u;
    // 0x4d51e0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4D51E0u;
    SET_GPR_U32(ctx, 31, 0x4D51E8u);
    ctx->pc = 0x4D51E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D51E0u;
    // 0x4d51e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D51E0u, 0x4D51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D51E8u;
label_4d51e8:
    // 0x4d51e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d51e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d51ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d51ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d51f0: 0x0  nop
    ctx->pc = 0x4d51f0u;
    // NOP
    // 0x4d51f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d51f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d51f8: 0x0  nop
    ctx->pc = 0x4d51f8u;
    // NOP
    // 0x4d51fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D51FCu;
    {
        const bool branch_taken_0x4d51fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d51fc) {
            ctx->pc = 0x4D5200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D51FCu;
            // 0x4d5200: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5204u;
            goto label_4d5204;
        }
    }
    ctx->pc = 0x4D5204u;
label_4d5204:
    // 0x4d5204: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d5204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d5208: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d520c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d520cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5214: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4D5214u;
    SET_GPR_U32(ctx, 31, 0x4D521Cu);
    ctx->pc = 0x4D5218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5214u;
    // 0x4d5218: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D5214u, 0x4D521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D521Cu;
label_4d521c:
    // 0x4d521c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d5220: 0x1043006b  beq         $v0, $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x4D5220u;
    {
        const bool branch_taken_0x4d5220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5220u;
        // 0x4d5224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5220) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D5228u;
label_4d5228:
    // 0x4d5228: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x4d5228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x4d522c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4D522Cu;
    {
        const bool branch_taken_0x4d522c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D522Cu;
        // 0x4d5230: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d522c) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D5234u;
    // 0x4d5234: 0xc183808  jal         func_60E020
    ctx->pc = 0x4D5234u;
    SET_GPR_U32(ctx, 31, 0x4D523Cu);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D5234u, 0x4D523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D523Cu;
label_4d523c:
    // 0x4d523c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d523cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d5240: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4D5240u;
    {
        const bool branch_taken_0x4d5240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5240u;
        // 0x4d5244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5240) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D5248u;
    // 0x4d5248: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4d5248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4d524c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x4d524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
    // 0x4d5250: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4d5250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4d5254: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D5254u;
    {
        const bool branch_taken_0x4d5254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5254) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D525Cu;
    // 0x4d525c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D525Cu;
    SET_GPR_U32(ctx, 31, 0x4D5264u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D525Cu, 0x4D5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5264u;
label_4d5264:
    // 0x4d5264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d5264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5268: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D5268u;
    SET_GPR_U32(ctx, 31, 0x4D5270u);
    ctx->pc = 0x4D526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5268u;
    // 0x4d526c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D5268u, 0x4D5270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5270u;
label_4d5270:
    // 0x4d5270: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d5270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d5274: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4d5274u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4d5278: 0x30660001  andi        $a2, $v1, 0x1
    ctx->pc = 0x4d5278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4d527c: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D527Cu;
    {
        const bool branch_taken_0x4d527c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D527Cu;
        // 0x4d5280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d527c) {
            ctx->pc = 0x4D5288u;
            goto label_4d5288;
        }
    }
    ctx->pc = 0x4D5284u;
    // 0x4d5284: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4d5284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5288:
    // 0x4d5288: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d5288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d528c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d528cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d5290: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d5294:
    // 0x4d5294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d5298: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d5298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d529c:
    // 0x4d529c: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4D529Cu;
    SET_GPR_U32(ctx, 31, 0x4D52A4u);
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D529Cu, 0x4D52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D52A4u;
label_4d52a4:
    // 0x4d52a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d52a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d52a8: 0x10430049  beq         $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x4D52A8u;
    {
        const bool branch_taken_0x4d52a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D52A8u;
        // 0x4d52ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d52a8) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D52B0u;
label_4d52b0:
    // 0x4d52b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d52b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d52b4:
    // 0x4d52b4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4D52B4u;
    SET_GPR_U32(ctx, 31, 0x4D52BCu);
    ctx->pc = 0x4D52B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D52B4u;
    // 0x4d52b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D52B4u, 0x4D52BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D52BCu;
label_4d52bc:
    // 0x4d52bc: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d52bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d52c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d52c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d52c4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d52c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d52c8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d52c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d52cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d52ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d52d0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4d52d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4d52d4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x4d52d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4d52d8: 0xa2840020  sb          $a0, 0x20($s4)
    ctx->pc = 0x4d52d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x4d52dc: 0xa282001f  sb          $v0, 0x1F($s4)
    ctx->pc = 0x4d52dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d52e0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d52e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d52e4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d52e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d52e8: 0xa280001e  sb          $zero, 0x1E($s4)
    ctx->pc = 0x4d52e8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d52ec: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4d52ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4d52f0: 0xa2820022  sb          $v0, 0x22($s4)
    ctx->pc = 0x4d52f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d52f4: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4d52f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4d52f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d52f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d52fc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4d52fcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d5300: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x4d5300u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x4d5304: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d5304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d5308: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4d5308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4d530c: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x4d530cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x4d5310: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4d5310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d5314: 0xa2800028  sb          $zero, 0x28($s4)
    ctx->pc = 0x4d5314u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d5318: 0x0  nop
    ctx->pc = 0x4d5318u;
    // NOP
    // 0x4d531c: 0x0  nop
    ctx->pc = 0x4d531cu;
    // NOP
    // 0x4d5320: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4d5320u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4d5324: 0xa2800029  sb          $zero, 0x29($s4)
    ctx->pc = 0x4d5324u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d5328: 0xa2800024  sb          $zero, 0x24($s4)
    ctx->pc = 0x4d5328u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d532c: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x4d532cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
    // 0x4d5330: 0xa2800025  sb          $zero, 0x25($s4)
    ctx->pc = 0x4d5330u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d5334: 0xa2800026  sb          $zero, 0x26($s4)
    ctx->pc = 0x4d5334u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d5338: 0xa280002a  sb          $zero, 0x2A($s4)
    ctx->pc = 0x4d5338u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d533c: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x4d533cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
    // 0x4d5340: 0xe6810010  swc1        $f1, 0x10($s4)
    ctx->pc = 0x4d5340u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x4d5344: 0xc181624  jal         func_605890
    ctx->pc = 0x4D5344u;
    SET_GPR_U32(ctx, 31, 0x4D534Cu);
    ctx->pc = 0x4D5348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5344u;
    // 0x4d5348: 0xa2850023  sb          $a1, 0x23($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 35), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D5344u, 0x4D534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D534Cu;
label_4d534c:
    // 0x4d534c: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x4d534cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x4d5350: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D5350u;
    {
        const bool branch_taken_0x4d5350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5350u;
        // 0x4d5354: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5350) {
            ctx->pc = 0x4D5360u;
            goto label_4d5360;
        }
    }
    ctx->pc = 0x4D5358u;
    // 0x4d5358: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D5358u;
    {
        const bool branch_taken_0x4d5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5358u;
        // 0x4d535c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5358) {
            ctx->pc = 0x4D5364u;
            goto label_4d5364;
        }
    }
    ctx->pc = 0x4D5360u;
label_4d5360:
    // 0x4d5360: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x4d5360u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_4d5364:
    // 0x4d5364: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4D5364u;
    SET_GPR_U32(ctx, 31, 0x4D536Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D5364u, 0x4D536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D536Cu;
label_4d536c:
    // 0x4d536c: 0x84430180  lh          $v1, 0x180($v0)
    ctx->pc = 0x4d536cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x4d5370: 0x4630005  bgezl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D5370u;
    {
        const bool branch_taken_0x4d5370 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x4d5370) {
            ctx->pc = 0x4D5374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5370u;
            // 0x4d5374: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5388u;
            goto label_4d5388;
        }
    }
    ctx->pc = 0x4D5378u;
    // 0x4d5378: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x4d5378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4d537c: 0xa2800020  sb          $zero, 0x20($s4)
    ctx->pc = 0x4d537cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d5380: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x4d5380u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
    // 0x4d5384: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4d5384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4d5388:
    // 0x4d5388: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4d5388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4d538c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D538Cu;
    {
        const bool branch_taken_0x4d538c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D538Cu;
        // 0x4d5390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d538c) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D5394u;
    // 0x4d5394: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x4d5394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4d5398: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x4d5398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4d539c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D539Cu;
    {
        const bool branch_taken_0x4d539c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D539Cu;
        // 0x4d53a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d539c) {
            ctx->pc = 0x4D53A8u;
            goto label_4d53a8;
        }
    }
    ctx->pc = 0x4D53A4u;
    // 0x4d53a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d53a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d53a8:
    // 0x4d53a8: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x4d53a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4d53ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d53acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d53b0: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4d53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4d53b4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4d53b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4d53b8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4d53b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4d53bc: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4d53bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4d53c0: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4D53C0u;
    SET_GPR_U32(ctx, 31, 0x4D53C8u);
    ctx->pc = 0x4D53C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D53C0u;
    // 0x4d53c4: 0xc68c0010  lwc1        $f12, 0x10($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D53C0u, 0x4D53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D53C8u;
label_4d53c8:
    // 0x4d53c8: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4d53c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4d53cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d53ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d53d0:
    // 0x4d53d0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4d53d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d53d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4d53d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d53d8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4d53d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d53dc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4d53dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d53e0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4d53e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d53e4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4d53e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d53e8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4d53e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d53ec: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4d53ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d53f0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4d53f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d53f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4d53f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d53f8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4d53f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d53fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D53FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D53FCu;
        // 0x4d5400: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D53FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D5404u;
}
