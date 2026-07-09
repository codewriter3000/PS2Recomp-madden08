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

// Function: sub_00424CF8
// Address: 0x424cf8 - 0x4252e8
void sub_00424CF8_0x424cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00424CF8_0x424cf8");
#endif

    switch (ctx->pc) {
        case 0x424d40u: goto label_424d40;
        case 0x424d88u: goto label_424d88;
        case 0x424d90u: goto label_424d90;
        case 0x424e00u: goto label_424e00;
        case 0x424e44u: goto label_424e44;
        case 0x424e68u: goto label_424e68;
        case 0x424f1cu: goto label_424f1c;
        case 0x424f48u: goto label_424f48;
        case 0x424f74u: goto label_424f74;
        case 0x424f98u: goto label_424f98;
        case 0x424fb0u: goto label_424fb0;
        case 0x425004u: goto label_425004;
        case 0x425054u: goto label_425054;
        case 0x425070u: goto label_425070;
        case 0x42508cu: goto label_42508c;
        case 0x425098u: goto label_425098;
        case 0x4250acu: goto label_4250ac;
        case 0x4250d0u: goto label_4250d0;
        case 0x425124u: goto label_425124;
        case 0x425138u: goto label_425138;
        case 0x425144u: goto label_425144;
        case 0x425158u: goto label_425158;
        case 0x42517cu: goto label_42517c;
        case 0x4251d0u: goto label_4251d0;
        case 0x4251e0u: goto label_4251e0;
        case 0x42520cu: goto label_42520c;
        case 0x42521cu: goto label_42521c;
        case 0x425244u: goto label_425244;
        case 0x425288u: goto label_425288;
        case 0x4252d4u: goto label_4252d4;
        default: break;
    }

    ctx->pc = 0x424cf8u;

label_424cf8:
    // 0x424cf8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x424cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x424cfc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x424cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x424d00: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x424d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x424d04: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x424d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x424d08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x424d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424d0c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x424d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x424d10: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x424d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x424d14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x424d14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424d18: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x424d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x424d1c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x424d1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424d20: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x424d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x424d24: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x424d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x424d28: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x424d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x424d2c: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x424d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x424d30: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x424d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x424d34: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x424d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x424d38: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x424D38u;
    SET_GPR_U32(ctx, 31, 0x424D40u);
    ctx->pc = 0x424D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424D38u;
    // 0x424d3c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x424D38u, 0x424D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424D40u;
label_424d40:
    // 0x424d40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x424d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424d44: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x424d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x424d48: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x424d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x424d4c: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x424d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x424d50: 0x9444e2a8  lhu         $a0, -0x1D58($v0)
    ctx->pc = 0x424d50u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x90E2A8u));
    // 0x424d54: 0x24633a68  addiu       $v1, $v1, 0x3A68
    ctx->pc = 0x424d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x424d58: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x424d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x424d5c: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x424d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x424d60: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x424d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x424d64: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x424d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x424d68: 0x12200051  beqz        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x424D68u;
    {
        const bool branch_taken_0x424d68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x424D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424D68u;
        // 0x424d6c: 0xa0600053  sb          $zero, 0x53($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 83), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424d68) {
            ctx->pc = 0x424EB0u;
            goto label_424eb0;
        }
    }
    ctx->pc = 0x424D70u;
    // 0x424d70: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x424d70u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x424d74: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x424d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x424d78: 0x26f57fd0  addiu       $s5, $s7, 0x7FD0
    ctx->pc = 0x424d78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), 32720));
    // 0x424d7c: 0x24567fe8  addiu       $s6, $v0, 0x7FE8
    ctx->pc = 0x424d7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 32744));
    // 0x424d80: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x424d80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424d84: 0x0  nop
    ctx->pc = 0x424d84u;
    // NOP
label_424d88:
    // 0x424d88: 0xc123d00  jal         func_48F400
    ctx->pc = 0x424D88u;
    SET_GPR_U32(ctx, 31, 0x424D90u);
    ctx->pc = 0x424D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424D88u;
    // 0x424d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x424D88u, 0x424D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424D90u;
label_424d90:
    // 0x424d90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x424d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424d94: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x424d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x424d98: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x424d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x424d9c: 0x54430040  bnel        $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x424D9Cu;
    {
        const bool branch_taken_0x424d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x424d9c) {
            ctx->pc = 0x424DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x424D9Cu;
            // 0x424da0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x424EA0u;
            goto label_424ea0;
        }
    }
    ctx->pc = 0x424DA4u;
    // 0x424da4: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x424da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424da8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x424da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x424dac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424dacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424db0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x424db0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x424db4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x424db4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424db8: 0x0  nop
    ctx->pc = 0x424db8u;
    // NOP
    // 0x424dbc: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x424DBCu;
    {
        const bool branch_taken_0x424dbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x424dbc) {
            ctx->pc = 0x424DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x424DBCu;
            // 0x424dc0: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x424DF0u;
            goto label_424df0;
        }
    }
    ctx->pc = 0x424DC4u;
    // 0x424dc4: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x424dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424dc8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x424dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x424dcc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x424dccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x424dd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424dd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424dd4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x424dd4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x424dd8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x424dd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424ddc: 0x0  nop
    ctx->pc = 0x424ddcu;
    // NOP
    // 0x424de0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x424DE0u;
    {
        const bool branch_taken_0x424de0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424DE0u;
        // 0x424de4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424de0) {
            ctx->pc = 0x424DECu;
            goto label_424dec;
        }
    }
    ctx->pc = 0x424DE8u;
    // 0x424de8: 0xa2820053  sb          $v0, 0x53($s4)
    ctx->pc = 0x424de8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 83), (uint8_t)GPR_U32(ctx, 2));
label_424dec:
    // 0x424dec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x424decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_424df0:
    // 0x424df0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x424DF0u;
    {
        const bool branch_taken_0x424df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424DF0u;
        // 0x424df4: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424df0) {
            ctx->pc = 0x424EB4u;
            goto label_424eb4;
        }
    }
    ctx->pc = 0x424DF8u;
    // 0x424df8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x424DF8u;
    SET_GPR_U32(ctx, 31, 0x424E00u);
    ctx->pc = 0x424DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424DF8u;
    // 0x424dfc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x424DF8u, 0x424E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424E00u;
label_424e00:
    // 0x424e00: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x424e00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424e04: 0x13c0002a  beqz        $fp, . + 4 + (0x2A << 2)
    ctx->pc = 0x424E04u;
    {
        const bool branch_taken_0x424e04 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x424E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424E04u;
        // 0x424e08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424e04) {
            ctx->pc = 0x424EB0u;
            goto label_424eb0;
        }
    }
    ctx->pc = 0x424E0Cu;
    // 0x424e0c: 0x92830057  lbu         $v1, 0x57($s4)
    ctx->pc = 0x424e0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 87)));
    // 0x424e10: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x424E10u;
    {
        const bool branch_taken_0x424e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x424E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424E10u;
        // 0x424e14: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424e10) {
            ctx->pc = 0x424E3Cu;
            goto label_424e3c;
        }
    }
    ctx->pc = 0x424E18u;
    // 0x424e18: 0xdea40010  ld          $a0, 0x10($s5)
    ctx->pc = 0x424e18u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x424e1c: 0xafa300c4  sw          $v1, 0xC4($sp)
    ctx->pc = 0x424e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
    // 0x424e20: 0x24130019  addiu       $s3, $zero, 0x19
    ctx->pc = 0x424e20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x424e24: 0xdea30008  ld          $v1, 0x8($s5)
    ctx->pc = 0x424e24u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x424e28: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x424e28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x424e2c: 0xdee27fd0  ld          $v0, 0x7FD0($s7)
    ctx->pc = 0x424e2cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 23), 32720)));
    // 0x424e30: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x424e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x424e34: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x424e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x424e38: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x424e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
label_424e3c:
    // 0x424e3c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x424E3Cu;
    SET_GPR_U32(ctx, 31, 0x424E44u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x424E3Cu, 0x424E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424E44u;
label_424e44:
    // 0x424e44: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x424e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x424e48: 0x17c3001a  bne         $fp, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x424E48u;
    {
        const bool branch_taken_0x424e48 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        ctx->pc = 0x424E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424E48u;
        // 0x424e4c: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424e48) {
            ctx->pc = 0x424EB4u;
            goto label_424eb4;
        }
    }
    ctx->pc = 0x424E50u;
    // 0x424e50: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x424e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x424e54: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x424e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x424e58: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x424E58u;
    {
        const bool branch_taken_0x424e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424E58u;
        // 0x424e5c: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424e58) {
            ctx->pc = 0x424EB4u;
            goto label_424eb4;
        }
    }
    ctx->pc = 0x424E60u;
    // 0x424e60: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x424E60u;
    SET_GPR_U32(ctx, 31, 0x424E68u);
    ctx->pc = 0x424E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424E60u;
    // 0x424e64: 0x26730096  addiu       $s3, $s3, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x424E60u, 0x424E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424E68u;
label_424e68:
    // 0x424e68: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x424e68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x424e6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x424e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x424e70: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x424e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x424e74: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424e78: 0xdca47fe8  ld          $a0, 0x7FE8($a1)
    ctx->pc = 0x424e78u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x107FE8u));
    // 0x424e7c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x424e7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x424e80: 0x92c50014  lbu         $a1, 0x14($s6)
    ctx->pc = 0x424e80u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x424e84: 0xdec20008  ld          $v0, 0x8($s6)
    ctx->pc = 0x424e84u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x424e88: 0x8ec30010  lw          $v1, 0x10($s6)
    ctx->pc = 0x424e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x424e8c: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x424e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x424e90: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x424e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x424e94: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x424e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x424e98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x424E98u;
    {
        const bool branch_taken_0x424e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424E98u;
        // 0x424e9c: 0xa3a50024  sb          $a1, 0x24($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424e98) {
            ctx->pc = 0x424EB0u;
            goto label_424eb0;
        }
    }
    ctx->pc = 0x424EA0u;
label_424ea0:
    // 0x424ea0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x424ea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x424ea4: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x424ea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x424ea8: 0x1460ffb7  bnez        $v1, . + 4 + (-0x49 << 2)
    ctx->pc = 0x424EA8u;
    {
        const bool branch_taken_0x424ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x424ea8) {
            ctx->pc = 0x424D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_424d88;
        }
    }
    ctx->pc = 0x424EB0u;
label_424eb0:
    // 0x424eb0: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x424eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_424eb4:
    // 0x424eb4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x424EB4u;
    {
        const bool branch_taken_0x424eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424EB4u;
        // 0x424eb8: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424eb4) {
            ctx->pc = 0x424F28u;
            goto label_424f28;
        }
    }
    ctx->pc = 0x424EBCu;
    // 0x424ebc: 0x24623a68  addiu       $v0, $v1, 0x3A68
    ctx->pc = 0x424ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x424ec0: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x424ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x424ec4: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x424ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x424ec8: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x424ec8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x424ecc: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x424ECCu;
    {
        const bool branch_taken_0x424ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x424ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424ECCu;
        // 0x424ed0: 0xac440038  sw          $a0, 0x38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424ecc) {
            ctx->pc = 0x424F34u;
            goto label_424f34;
        }
    }
    ctx->pc = 0x424ED4u;
    // 0x424ed4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x424ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x424ed8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x424ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x424edc: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x424edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x424ee0: 0x2649821  addu        $s3, $s3, $a0
    ctx->pc = 0x424ee0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x424ee4: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x424ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x424ee8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x424EE8u;
    {
        const bool branch_taken_0x424ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x424EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424EE8u;
        // 0x424eec: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424ee8) {
            ctx->pc = 0x424F04u;
            goto label_424f04;
        }
    }
    ctx->pc = 0x424EF0u;
    // 0x424ef0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x424ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x424ef4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x424ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424ef8: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x424ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x424efc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x424EFCu;
    {
        const bool branch_taken_0x424efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424EFCu;
        // 0x424f00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424efc) {
            ctx->pc = 0x424F14u;
            goto label_424f14;
        }
    }
    ctx->pc = 0x424F04u;
label_424f04:
    // 0x424f04: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x424f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x424f08: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x424f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424f0c: 0x24a58038  addiu       $a1, $a1, -0x7FC8
    ctx->pc = 0x424f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934584));
    // 0x424f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x424f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_424f14:
    // 0x424f14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x424F14u;
    SET_GPR_U32(ctx, 31, 0x424F1Cu);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x424F14u, 0x424F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424F1Cu;
label_424f1c:
    // 0x424f1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x424f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424f20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x424F20u;
    {
        const bool branch_taken_0x424f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424F20u;
        // 0x424f24: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424f20) {
            ctx->pc = 0x424F34u;
            goto label_424f34;
        }
    }
    ctx->pc = 0x424F28u;
label_424f28:
    // 0x424f28: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x424f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x424f2c: 0x24a23a68  addiu       $v0, $a1, 0x3A68
    ctx->pc = 0x424f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 14952));
    // 0x424f30: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x424f30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA0u, _value); } while (0);
label_424f34:
    // 0x424f34: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x424f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x424f38: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x424F38u;
    {
        const bool branch_taken_0x424f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x424f38) {
            ctx->pc = 0x424F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x424F38u;
            // 0x424f3c: 0x26730064  addiu       $s3, $s3, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4250F0u;
            goto label_4250f0;
        }
    }
    ctx->pc = 0x424F40u;
    // 0x424f40: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x424F40u;
    SET_GPR_U32(ctx, 31, 0x424F48u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x424F40u, 0x424F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424F48u;
label_424f48:
    // 0x424f48: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x424f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x424f4c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x424f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x424f50: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x424f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x424f54: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x424f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x424f58: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x424f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x424f5c: 0x6ba300b7  ldl         $v1, 0xB7($sp)
    ctx->pc = 0x424f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x424f60: 0x6fa300b0  ldr         $v1, 0xB0($sp)
    ctx->pc = 0x424f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x424f64: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x424f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424f68: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x424f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424f6c: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x424F6Cu;
    SET_GPR_U32(ctx, 31, 0x424F74u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x424F6Cu, 0x424F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424F74u;
label_424f74:
    // 0x424f74: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x424f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x424f78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424f7c: 0x0  nop
    ctx->pc = 0x424f7cu;
    // NOP
    // 0x424f80: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x424f80u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424f84: 0x0  nop
    ctx->pc = 0x424f84u;
    // NOP
    // 0x424f88: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x424F88u;
    {
        const bool branch_taken_0x424f88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x424F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424F88u;
        // 0x424f8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424f88) {
            ctx->pc = 0x424FD4u;
            goto label_424fd4;
        }
    }
    ctx->pc = 0x424F90u;
    // 0x424f90: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x424F90u;
    SET_GPR_U32(ctx, 31, 0x424F98u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x424F90u, 0x424F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424F98u;
label_424f98:
    // 0x424f98: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x424f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x424f9c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x424f9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x424fa0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x424fa0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x424fa4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x424fa4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x424fa8: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x424FA8u;
    SET_GPR_U32(ctx, 31, 0x424FB0u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x424FA8u, 0x424FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424FB0u;
label_424fb0:
    // 0x424fb0: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x424fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x424fb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424fb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424fb8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x424fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x424fbc: 0x24623a68  addiu       $v0, $v1, 0x3A68
    ctx->pc = 0x424fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x424fc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x424fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424fc4: 0xe440003c  swc1        $f0, 0x3C($v0)
    ctx->pc = 0x424fc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943AA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AA4u, _value); } while (0); }
    // 0x424fc8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x424FC8u;
    {
        const bool branch_taken_0x424fc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424FC8u;
        // 0x424fcc: 0xe4400040  swc1        $f0, 0x40($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x424fc8) {
            ctx->pc = 0x424FD4u;
            goto label_424fd4;
        }
    }
    ctx->pc = 0x424FD0u;
    // 0x424fd0: 0xe441003c  swc1        $f1, 0x3C($v0)
    ctx->pc = 0x424fd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
label_424fd4:
    // 0x424fd4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x424fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x424fd8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x424fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x424fdc: 0x24833a68  addiu       $v1, $a0, 0x3A68
    ctx->pc = 0x424fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 14952));
    // 0x424fe0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x424fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x424fe4: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x424fe4u;
    { uint32_t bits = FAST_READ32(0x943AA8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424fe8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x424fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424fec: 0x0  nop
    ctx->pc = 0x424fecu;
    // NOP
    // 0x424ff0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x424FF0u;
    {
        const bool branch_taken_0x424ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424FF0u;
        // 0x424ff4: 0x2028018  mult        $s0, $s0, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x424ff0) {
            ctx->pc = 0x42500Cu;
            goto label_42500c;
        }
    }
    ctx->pc = 0x424FF8u;
    // 0x424ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x424ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424ffc: 0xc1092b2  jal         func_424AC8
    ctx->pc = 0x424FFCu;
    SET_GPR_U32(ctx, 31, 0x425004u);
    ctx->pc = 0x425000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424FFCu;
    // 0x425000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424AC8u, 0x424FFCu, 0x425004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425004u;
label_425004:
    // 0x425004: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x425004u;
    {
        const bool branch_taken_0x425004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x425008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425004u;
        // 0x425008: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425004) {
            ctx->pc = 0x4250F0u;
            goto label_4250f0;
        }
    }
    ctx->pc = 0x42500Cu;
label_42500c:
    // 0x42500c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x42500cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x425010: 0x0  nop
    ctx->pc = 0x425010u;
    // NOP
    // 0x425014: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x425014u;
    {
        const bool branch_taken_0x425014 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x425018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425014u;
        // 0x425018: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425014) {
            ctx->pc = 0x4250C4u;
            goto label_4250c4;
        }
    }
    ctx->pc = 0x42501Cu;
    // 0x42501c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x42501cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x425020: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x425020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x425024: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425024u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425028: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x425028u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x42502c: 0x46300a  movz        $a2, $v0, $a2
    ctx->pc = 0x42502cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x425030: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x425030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x425034: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x425034u;
    {
        const bool branch_taken_0x425034 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x425038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425034u;
        // 0x425038: 0x2669821  addu        $s3, $s3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425034) {
            ctx->pc = 0x42505Cu;
            goto label_42505c;
        }
    }
    ctx->pc = 0x42503Cu;
    // 0x42503c: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x42503cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x425040: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x425040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x425044: 0x24a58060  addiu       $a1, $a1, -0x7FA0
    ctx->pc = 0x425044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934624));
    // 0x425048: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42504c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42504Cu;
    SET_GPR_U32(ctx, 31, 0x425054u);
    ctx->pc = 0x425050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42504Cu;
    // 0x425050: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42504Cu, 0x425054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425054u;
label_425054:
    // 0x425054: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x425054u;
    {
        const bool branch_taken_0x425054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x425054) {
            ctx->pc = 0x425074u;
            goto label_425074;
        }
    }
    ctx->pc = 0x42505Cu;
label_42505c:
    // 0x42505c: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x42505cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x425060: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x425060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x425064: 0x24a58078  addiu       $a1, $a1, -0x7F88
    ctx->pc = 0x425064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934648));
    // 0x425068: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x425068u;
    SET_GPR_U32(ctx, 31, 0x425070u);
    ctx->pc = 0x42506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425068u;
    // 0x42506c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x425068u, 0x425070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425070u;
label_425070:
    // 0x425070: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x425070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_425074:
    // 0x425074: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x425074u;
    {
        const bool branch_taken_0x425074 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x425078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425074u;
        // 0x425078: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425074) {
            ctx->pc = 0x4250A0u;
            goto label_4250a0;
        }
    }
    ctx->pc = 0x42507Cu;
    // 0x42507c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42507cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x425080: 0x24a5e300  addiu       $a1, $a1, -0x1D00
    ctx->pc = 0x425080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959872));
    // 0x425084: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x425084u;
    SET_GPR_U32(ctx, 31, 0x42508Cu);
    ctx->pc = 0x425088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425084u;
    // 0x425088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x425084u, 0x42508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42508Cu;
label_42508c:
    // 0x42508c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42508cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425090: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x425090u;
    SET_GPR_U32(ctx, 31, 0x425098u);
    ctx->pc = 0x425094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425090u;
    // 0x425094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x425090u, 0x425098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425098u;
label_425098:
    // 0x425098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x425098u;
    {
        const bool branch_taken_0x425098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425098u;
        // 0x42509c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425098) {
            ctx->pc = 0x4250B0u;
            goto label_4250b0;
        }
    }
    ctx->pc = 0x4250A0u;
label_4250a0:
    // 0x4250a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4250a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4250a4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x4250A4u;
    SET_GPR_U32(ctx, 31, 0x4250ACu);
    ctx->pc = 0x4250A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4250A4u;
    // 0x4250a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x4250A4u, 0x4250ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4250ACu;
label_4250ac:
    // 0x4250ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4250acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4250b0:
    // 0x4250b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4250b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4250b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4250b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4250b8: 0x24623a68  addiu       $v0, $v1, 0x3A68
    ctx->pc = 0x4250b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x4250bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4250BCu;
    {
        const bool branch_taken_0x4250bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4250C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4250BCu;
        // 0x4250c0: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4250bc) {
            ctx->pc = 0x4250D0u;
            goto label_4250d0;
        }
    }
    ctx->pc = 0x4250C4u;
label_4250c4:
    // 0x4250c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4250c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4250c8: 0xc1092b2  jal         func_424AC8
    ctx->pc = 0x4250C8u;
    SET_GPR_U32(ctx, 31, 0x4250D0u);
    ctx->pc = 0x4250CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4250C8u;
    // 0x4250cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424AC8u, 0x4250C8u, 0x4250D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4250D0u;
label_4250d0:
    // 0x4250d0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4250d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4250d4: 0x24823a68  addiu       $v0, $a0, 0x3A68
    ctx->pc = 0x4250d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 14952));
    // 0x4250d8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x4250d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x943A84u));
    // 0x4250dc: 0x8c640484  lw          $a0, 0x484($v1)
    ctx->pc = 0x4250dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1156)));
    // 0x4250e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4250E0u;
    {
        const bool branch_taken_0x4250e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4250E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4250E0u;
        // 0x4250e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4250e0) {
            ctx->pc = 0x4250F0u;
            goto label_4250f0;
        }
    }
    ctx->pc = 0x4250E8u;
    // 0x4250e8: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x4250e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
    // 0x4250ec: 0xafa500d0  sw          $a1, 0xD0($sp)
    ctx->pc = 0x4250ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 5));
label_4250f0:
    // 0x4250f0: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x4250f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x4250f4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4250F4u;
    {
        const bool branch_taken_0x4250f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4250F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4250F4u;
        // 0x4250f8: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4250f4) {
            ctx->pc = 0x42515Cu;
            goto label_42515c;
        }
    }
    ctx->pc = 0x4250FCu;
    // 0x4250fc: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x4250fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x425100: 0x24623a68  addiu       $v0, $v1, 0x3A68
    ctx->pc = 0x425100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x425104: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x425104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x425108: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x425108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x42510c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42510cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x425110: 0x24a58090  addiu       $a1, $a1, -0x7F70
    ctx->pc = 0x425110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934672));
    // 0x425114: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x425114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425118: 0x8c620484  lw          $v0, 0x484($v1)
    ctx->pc = 0x425118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1156)));
    // 0x42511c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x42511Cu;
    SET_GPR_U32(ctx, 31, 0x425124u);
    ctx->pc = 0x425120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42511Cu;
    // 0x425120: 0x468818  mult        $s1, $v0, $a2 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x42511Cu, 0x425124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425124u;
label_425124:
    // 0x425124: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x425124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x425128: 0x27845810  addiu       $a0, $gp, 0x5810
    ctx->pc = 0x425128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 22544));
    // 0x42512c: 0x24a5e208  addiu       $a1, $a1, -0x1DF8
    ctx->pc = 0x42512cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959624));
    // 0x425130: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x425130u;
    SET_GPR_U32(ctx, 31, 0x425138u);
    ctx->pc = 0x425134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425130u;
    // 0x425134: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x425130u, 0x425138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425138u;
label_425138:
    // 0x425138: 0x27855810  addiu       $a1, $gp, 0x5810
    ctx->pc = 0x425138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 22544));
    // 0x42513c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x42513Cu;
    SET_GPR_U32(ctx, 31, 0x425144u);
    ctx->pc = 0x425140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42513Cu;
    // 0x425140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x42513Cu, 0x425144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425144u;
label_425144:
    // 0x425144: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x425144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x425148: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x425148u;
    {
        const bool branch_taken_0x425148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x42514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425148u;
        // 0x42514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425148) {
            ctx->pc = 0x425158u;
            goto label_425158;
        }
    }
    ctx->pc = 0x425150u;
    // 0x425150: 0xc10f640  jal         func_43D900
    ctx->pc = 0x425150u;
    SET_GPR_U32(ctx, 31, 0x425158u);
    ctx->pc = 0x425154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425150u;
    // 0x425154: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x425150u, 0x425158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425158u;
label_425158:
    // 0x425158: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x425158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_42515c:
    // 0x42515c: 0x1a600007  blez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x42515Cu;
    {
        const bool branch_taken_0x42515c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x425160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42515Cu;
        // 0x425160: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42515c) {
            ctx->pc = 0x42517Cu;
            goto label_42517c;
        }
    }
    ctx->pc = 0x425164u;
    // 0x425164: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x425164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x425168: 0x24a23a68  addiu       $v0, $a1, 0x3A68
    ctx->pc = 0x425168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 14952));
    // 0x42516c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x42516cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425170: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x425170u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x943A94u));
    // 0x425174: 0xc10f65e  jal         func_43D978
    ctx->pc = 0x425174u;
    SET_GPR_U32(ctx, 31, 0x42517Cu);
    ctx->pc = 0x425178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425174u;
    // 0x425178: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D978u, 0x425174u, 0x42517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42517Cu;
label_42517c:
    // 0x42517c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x42517cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x425180: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x425180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x425184: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x425184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x425188: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x425188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x42518c: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x42518cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x425190: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x425190u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x425194: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x425194u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x425198: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x425198u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x42519c: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x42519cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4251a0: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x4251a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4251a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4251A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4251A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4251A4u;
        // 0x4251a8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4251A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4251ACu;
    // 0x4251ac: 0x0  nop
    ctx->pc = 0x4251acu;
    // NOP
    // 0x4251b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4251b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4251b4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4251b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4251b8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4251b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4251bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4251bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4251c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4251c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4251c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4251c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4251c8: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4251C8u;
    SET_GPR_U32(ctx, 31, 0x4251D0u);
    ctx->pc = 0x4251CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4251C8u;
    // 0x4251cc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4251C8u, 0x4251D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4251D0u;
label_4251d0:
    // 0x4251d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4251D0u;
    {
        const bool branch_taken_0x4251d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4251D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4251D0u;
        // 0x4251d4: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4251d0) {
            ctx->pc = 0x4251E4u;
            goto label_4251e4;
        }
    }
    ctx->pc = 0x4251D8u;
    // 0x4251d8: 0xc1094ba  jal         func_4252E8
    ctx->pc = 0x4251D8u;
    SET_GPR_U32(ctx, 31, 0x4251E0u);
    ctx->pc = 0x4252E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4252E8u, 0x4251D8u, 0x4251E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4251E0u;
label_4251e0:
    // 0x4251e0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4251e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_4251e4:
    // 0x4251e4: 0x24703a68  addiu       $s0, $v1, 0x3A68
    ctx->pc = 0x4251e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x4251e8: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x4251e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x4251ec: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4251ECu;
    {
        const bool branch_taken_0x4251ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4251F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4251ECu;
        // 0x4251f0: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4251ec) {
            ctx->pc = 0x425288u;
            goto label_425288;
        }
    }
    ctx->pc = 0x4251F4u;
    // 0x4251f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4251f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4251f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4251f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4251fc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4251fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x425200: 0xa202004f  sb          $v0, 0x4F($s0)
    ctx->pc = 0x425200u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 79), (uint8_t)GPR_U32(ctx, 2));
    // 0x425204: 0xc120778  jal         func_481DE0
    ctx->pc = 0x425204u;
    SET_GPR_U32(ctx, 31, 0x42520Cu);
    ctx->pc = 0x425208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425204u;
    // 0x425208: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x425204u, 0x42520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42520Cu;
label_42520c:
    // 0x42520c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x42520Cu;
    {
        const bool branch_taken_0x42520c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42520c) {
            ctx->pc = 0x425280u;
            goto label_425280;
        }
    }
    ctx->pc = 0x425214u;
    // 0x425214: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x425214u;
    SET_GPR_U32(ctx, 31, 0x42521Cu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x425214u, 0x42521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42521Cu;
label_42521c:
    // 0x42521c: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x42521cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x425220: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x425220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x425224: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x425224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x425228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x425228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42522c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x42522cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x425230: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x425230u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x425234: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x425234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x425238: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x425238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x42523c: 0xc1092b2  jal         func_424AC8
    ctx->pc = 0x42523Cu;
    SET_GPR_U32(ctx, 31, 0x425244u);
    ctx->pc = 0x425240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42523Cu;
    // 0x425240: 0x822018  mult        $a0, $a0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x424AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424AC8u, 0x42523Cu, 0x425244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425244u;
label_425244:
    // 0x425244: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x425244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425248: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x425248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x42524c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42524cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x425250: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x425250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x425254: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x425254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x425258: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x425258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42525c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x42525cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x425260: 0x0  nop
    ctx->pc = 0x425260u;
    // NOP
    // 0x425264: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x425264u;
    {
        const bool branch_taken_0x425264 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x425268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425264u;
        // 0x425268: 0xe6000044  swc1        $f0, 0x44($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x425264) {
            ctx->pc = 0x425270u;
            goto label_425270;
        }
    }
    ctx->pc = 0x42526Cu;
    // 0x42526c: 0xe6020044  swc1        $f2, 0x44($s0)
    ctx->pc = 0x42526cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
label_425270:
    // 0x425270: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x425270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425274: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x425274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x425278: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x425278u;
    {
        const bool branch_taken_0x425278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425278u;
        // 0x42527c: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x425278) {
            ctx->pc = 0x425288u;
            goto label_425288;
        }
    }
    ctx->pc = 0x425280u;
label_425280:
    // 0x425280: 0xc10933e  jal         func_424CF8
    ctx->pc = 0x425280u;
    SET_GPR_U32(ctx, 31, 0x425288u);
    ctx->pc = 0x425284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425280u;
    // 0x425284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424CF8u;
    goto label_424cf8;
    ctx->pc = 0x425288u;
label_425288:
    // 0x425288: 0x26233a68  addiu       $v1, $s1, 0x3A68
    ctx->pc = 0x425288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14952));
    // 0x42528c: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x42528cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x425290: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x425290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x425294: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x425294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x425298: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x425298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42529c: 0x0  nop
    ctx->pc = 0x42529cu;
    // NOP
    // 0x4252a0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4252A0u;
    {
        const bool branch_taken_0x4252a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4252A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4252A0u;
        // 0x4252a4: 0xe4600040  swc1        $f0, 0x40($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4252a0) {
            ctx->pc = 0x4252ACu;
            goto label_4252ac;
        }
    }
    ctx->pc = 0x4252A8u;
    // 0x4252a8: 0xe461003c  swc1        $f1, 0x3C($v1)
    ctx->pc = 0x4252a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
label_4252ac:
    // 0x4252ac: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x4252acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4252b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4252b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4252b4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4252b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4252b8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4252b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4252bc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4252bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4252c0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4252c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4252c4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4252c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4252c8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4252c8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4252cc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4252CCu;
    SET_GPR_U32(ctx, 31, 0x4252D4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4252CCu, 0x4252D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4252D4u;
label_4252d4:
    // 0x4252d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4252d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4252d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4252d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4252dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4252dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4252e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4252E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4252E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4252E0u;
        // 0x4252e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4252E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4252E8u;
}
