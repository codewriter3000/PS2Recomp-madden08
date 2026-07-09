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

// Function: sub_00767C90
// Address: 0x767c90 - 0x767f58
void sub_00767C90_0x767c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00767C90_0x767c90");
#endif

    switch (ctx->pc) {
        case 0x767cbcu: goto label_767cbc;
        case 0x767ce0u: goto label_767ce0;
        case 0x767d00u: goto label_767d00;
        case 0x767d08u: goto label_767d08;
        default: break;
    }

    ctx->pc = 0x767c90u;

    // 0x767c90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x767c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x767c94: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x767c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x767c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x767c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x767c9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x767c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767ca0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x767ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x767ca4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x767ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767ca8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x767ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767cac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x767cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x767cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767cb4: 0xc1e0644  jal         func_781910
    ctx->pc = 0x767CB4u;
    SET_GPR_U32(ctx, 31, 0x767CBCu);
    ctx->pc = 0x767CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767CB4u;
    // 0x767cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781910u, 0x767CB4u, 0x767CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767CBCu;
label_767cbc:
    // 0x767cbc: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x767cbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x767cc0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x767cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x767cc4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x767cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x767cc8: 0xdc85c080  ld          $a1, -0x3F80($a0)
    ctx->pc = 0x767cc8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x93C080u));
    // 0x767ccc: 0xfc430008  sd          $v1, 0x8($v0)
    ctx->pc = 0x767cccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 3));
    // 0x767cd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x767cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767cd4: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x767cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x767cd8: 0xc1e065c  jal         func_781970
    ctx->pc = 0x767CD8u;
    SET_GPR_U32(ctx, 31, 0x767CE0u);
    ctx->pc = 0x767CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767CD8u;
    // 0x767cdc: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781970u, 0x767CD8u, 0x767CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767CE0u;
label_767ce0:
    // 0x767ce0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x767ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x767ce4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x767ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x767ce8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x767ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x767cec: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x767cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x767cf0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x767CF0u;
    {
        const bool branch_taken_0x767cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x767cf0) {
            ctx->pc = 0x767CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x767CF0u;
            // 0x767cf4: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x767D0Cu;
            goto label_767d0c;
        }
    }
    ctx->pc = 0x767CF8u;
    // 0x767cf8: 0xc1e046c  jal         func_7811B0
    ctx->pc = 0x767CF8u;
    SET_GPR_U32(ctx, 31, 0x767D00u);
    ctx->pc = 0x767CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767CF8u;
    // 0x767cfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7811B0u, 0x767CF8u, 0x767D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767D00u;
label_767d00:
    // 0x767d00: 0xc1e045e  jal         func_781178
    ctx->pc = 0x767D00u;
    SET_GPR_U32(ctx, 31, 0x767D08u);
    ctx->pc = 0x767D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767D00u;
    // 0x767d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781178u, 0x767D00u, 0x767D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767D08u;
label_767d08:
    // 0x767d08: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x767d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_767d0c:
    // 0x767d0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x767d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x767d10: 0x34428fff  ori         $v0, $v0, 0x8FFF
    ctx->pc = 0x767d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36863);
    // 0x767d14: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x767d14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x767d18: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x767d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x767d1c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x767d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x767d20: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x767d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x767d24: 0x2486e154  addiu       $a2, $a0, -0x1EAC
    ctx->pc = 0x767d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959444));
    // 0x767d28: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x767d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767d2c: 0x26470020  addiu       $a3, $s2, 0x20
    ctx->pc = 0x767d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x767d30: 0x9482e154  lhu         $v0, -0x1EAC($a0)
    ctx->pc = 0x767d30u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x8FE154u));
    // 0x767d34: 0x2649002c  addiu       $t1, $s2, 0x2C
    ctx->pc = 0x767d34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x767d38: 0x8f88d214  lw          $t0, -0x2DEC($gp)
    ctx->pc = 0x767d38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955540)));
    // 0x767d3c: 0x264a0038  addiu       $t2, $s2, 0x38
    ctx->pc = 0x767d3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x767d40: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x767d40u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767d44: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x767d44u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x8FE156u));
    // 0x767d48: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767d4c: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x767d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x767d50: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x767d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767d54: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x767d54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767d58: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x767d58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x767d5c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767d60: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x767d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767d64: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x767d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x767d68: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x767d68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x767d6c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x767d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x767d70: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x767d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767d74: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767d78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x767d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x767d7c: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x767d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x767d80: 0xc6400020  lwc1        $f0, 0x20($s2)
    ctx->pc = 0x767d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767d84: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x767d84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x767d88: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x767d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x767d8c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767d90: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x767d90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x767d94: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x767d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767d98: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767d9c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x767d9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x767da0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767da4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x767da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767da8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x767da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x767dac: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x767dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767db0: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x767db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x767db4: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x767db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x767db8: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x767db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x767dbc: 0x94c2fffc  lhu         $v0, -0x4($a2)
    ctx->pc = 0x767dbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967292)));
    // 0x767dc0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x767dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767dc4: 0x94c3fffe  lhu         $v1, -0x2($a2)
    ctx->pc = 0x767dc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967294)));
    // 0x767dc8: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767dcc: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x767dccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x767dd0: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x767dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767dd4: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x767dd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767dd8: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x767dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x767ddc: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767de0: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x767de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767de4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x767de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x767de8: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x767de8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x767dec: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x767decu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x767df0: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x767df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767df4: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767df8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x767df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x767dfc: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x767dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x767e00: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x767e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767e04: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x767e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x767e08: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x767e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x767e0c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767e10: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x767e10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x767e14: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x767e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767e18: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767e1c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x767e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x767e20: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767e24: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x767e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767e28: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x767e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x767e2c: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x767e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767e30: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x767e30u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x767e34: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x767e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x767e38: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x767e38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x767e3c: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x767e3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x767e40: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x767e40u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767e44: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x767e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767e48: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x767e48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x767e4c: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x767e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x767e50: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x767e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767e54: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x767e54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767e58: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x767e58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x767e5c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767e60: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x767e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767e64: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x767e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x767e68: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x767e68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x767e6c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x767e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x767e70: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x767e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767e74: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767e78: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x767e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x767e7c: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x767e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x767e80: 0xc640002c  lwc1        $f0, 0x2C($s2)
    ctx->pc = 0x767e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767e84: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x767e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x767e88: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x767e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x767e8c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767e90: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x767e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x767e94: 0xc5200008  lwc1        $f0, 0x8($t1)
    ctx->pc = 0x767e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767e98: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767e9c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x767e9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x767ea0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767ea4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x767ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767ea8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x767ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x767eac: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x767eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767eb0: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x767eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x767eb4: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x767eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x767eb8: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x767eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x767ebc: 0x94c20008  lhu         $v0, 0x8($a2)
    ctx->pc = 0x767ebcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x767ec0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x767ec0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767ec4: 0x94c3000a  lhu         $v1, 0xA($a2)
    ctx->pc = 0x767ec4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x767ec8: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767ecc: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x767eccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x767ed0: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x767ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767ed4: 0x96230014  lhu         $v1, 0x14($s1)
    ctx->pc = 0x767ed4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767ed8: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x767ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x767edc: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x767edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x767ee0: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x767ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767ee4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x767ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x767ee8: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x767ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x767eec: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x767eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x767ef0: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x767ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x767ef4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x767ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x767ef8: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x767ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x767efc: 0xc6400038  lwc1        $f0, 0x38($s2)
    ctx->pc = 0x767efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767f00: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767f04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x767f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x767f08: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x767f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x767f0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x767f0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x767f10: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767f14: 0xc5410004  lwc1        $f1, 0x4($t2)
    ctx->pc = 0x767f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x767f18: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x767f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x767f1c: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x767f1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x767f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767f24: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767f28: 0xc5400008  lwc1        $f0, 0x8($t2)
    ctx->pc = 0x767f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x767f2c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x767f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x767f30: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x767f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767f34: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x767f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x767f38: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x767f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x767f3c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x767f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x767f40: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x767f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
    // 0x767f44: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x767f44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x767f48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x767f48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x767f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x767F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767F4Cu;
        // 0x767f50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767F54u;
    // 0x767f54: 0x0  nop
    ctx->pc = 0x767f54u;
    // NOP
}
