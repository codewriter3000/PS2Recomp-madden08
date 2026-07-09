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

// Function: sub_004BEB90
// Address: 0x4beb90 - 0x4bece8
void sub_004BEB90_0x4beb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BEB90_0x4beb90");
#endif

    switch (ctx->pc) {
        case 0x4bebc8u: goto label_4bebc8;
        case 0x4bebe8u: goto label_4bebe8;
        case 0x4bebfcu: goto label_4bebfc;
        case 0x4bec18u: goto label_4bec18;
        case 0x4bec3cu: goto label_4bec3c;
        case 0x4bec44u: goto label_4bec44;
        case 0x4bec58u: goto label_4bec58;
        case 0x4bec68u: goto label_4bec68;
        case 0x4bec74u: goto label_4bec74;
        default: break;
    }

    ctx->pc = 0x4beb90u;

    // 0x4beb90: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x4beb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x4beb94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4beb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4beb98: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x4beb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x4beb9c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x4beb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x4beba0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4beba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4beba4: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x4beba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x4beba8: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x4beba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x4bebac: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x4bebacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bebb0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x4bebb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4bebb4: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x4BEBB4u;
    {
        const bool branch_taken_0x4bebb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEBB4u;
        // 0x4bebb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bebb4) {
            ctx->pc = 0x4BECCCu;
            goto label_4beccc;
        }
    }
    ctx->pc = 0x4BEBBCu;
    // 0x4bebbc: 0x108202  srl         $s0, $s0, 8
    ctx->pc = 0x4bebbcu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x4bebc0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BEBC0u;
    SET_GPR_U32(ctx, 31, 0x4BEBC8u);
    ctx->pc = 0x4BEBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEBC0u;
    // 0x4bebc4: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BEBC0u, 0x4BEBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEBC8u;
label_4bebc8:
    // 0x4bebc8: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4BEBC8u;
    {
        const bool branch_taken_0x4bebc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEBC8u;
        // 0x4bebcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bebc8) {
            ctx->pc = 0x4BECCCu;
            goto label_4beccc;
        }
    }
    ctx->pc = 0x4BEBD0u;
    // 0x4bebd0: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x4bebd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4bebd4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4bebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bebd8: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4BEBD8u;
    {
        const bool branch_taken_0x4bebd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEBD8u;
        // 0x4bebdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bebd8) {
            ctx->pc = 0x4BECCCu;
            goto label_4beccc;
        }
    }
    ctx->pc = 0x4BEBE0u;
    // 0x4bebe0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4BEBE0u;
    SET_GPR_U32(ctx, 31, 0x4BEBE8u);
    ctx->pc = 0x4BEBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEBE0u;
    // 0x4bebe4: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4BEBE0u, 0x4BEBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEBE8u;
label_4bebe8:
    // 0x4bebe8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bebe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bebec: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x4BEBECu;
    {
        const bool branch_taken_0x4bebec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEBECu;
        // 0x4bebf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bebec) {
            ctx->pc = 0x4BECCCu;
            goto label_4beccc;
        }
    }
    ctx->pc = 0x4BEBF4u;
    // 0x4bebf4: 0xc127a24  jal         func_49E890
    ctx->pc = 0x4BEBF4u;
    SET_GPR_U32(ctx, 31, 0x4BEBFCu);
    ctx->pc = 0x4BEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEBF4u;
    // 0x4bebf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x4BEBF4u, 0x4BEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEBFCu;
label_4bebfc:
    // 0x4bebfc: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x4bebfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x4bec00: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x4bec00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x4bec04: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x4bec04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bec08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bec08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec0c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x4bec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x4bec10: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x4BEC10u;
    SET_GPR_U32(ctx, 31, 0x4BEC18u);
    ctx->pc = 0x4BEC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEC10u;
    // 0x4bec14: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x4BEC10u, 0x4BEC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEC18u;
label_4bec18:
    // 0x4bec18: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4bec18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4bec1c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4bec1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4bec20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bec20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bec24: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x4bec24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x4bec28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bec28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec2c: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x4bec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x4bec30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bec30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec34: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4BEC34u;
    SET_GPR_U32(ctx, 31, 0x4BEC3Cu);
    ctx->pc = 0x4BEC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEC34u;
    // 0x4bec38: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4BEC34u, 0x4BEC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEC3Cu;
label_4bec3c:
    // 0x4bec3c: 0xc12795e  jal         func_49E578
    ctx->pc = 0x4BEC3Cu;
    SET_GPR_U32(ctx, 31, 0x4BEC44u);
    ctx->pc = 0x4BEC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEC3Cu;
    // 0x4bec40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x4BEC3Cu, 0x4BEC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEC44u;
label_4bec44:
    // 0x4bec44: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4BEC44u;
    {
        const bool branch_taken_0x4bec44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEC44u;
        // 0x4bec48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bec44) {
            ctx->pc = 0x4BECC8u;
            goto label_4becc8;
        }
    }
    ctx->pc = 0x4BEC4Cu;
    // 0x4bec4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bec4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec50: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4BEC50u;
    SET_GPR_U32(ctx, 31, 0x4BEC58u);
    ctx->pc = 0x4BEC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEC50u;
    // 0x4bec54: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4BEC50u, 0x4BEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEC58u;
label_4bec58:
    // 0x4bec58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4bec58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bec5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec60: 0xc18168a  jal         func_605A28
    ctx->pc = 0x4BEC60u;
    SET_GPR_U32(ctx, 31, 0x4BEC68u);
    ctx->pc = 0x4BEC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEC60u;
    // 0x4bec64: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x4BEC60u, 0x4BEC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEC68u;
label_4bec68:
    // 0x4bec68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bec6c: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4BEC6Cu;
    SET_GPR_U32(ctx, 31, 0x4BEC74u);
    ctx->pc = 0x4BEC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEC6Cu;
    // 0x4bec70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4BEC6Cu, 0x4BEC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEC74u;
label_4bec74:
    // 0x4bec74: 0x86230bb6  lh          $v1, 0xBB6($s1)
    ctx->pc = 0x4bec74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2998)));
    // 0x4bec78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bec7c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4bec7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4bec80: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4bec80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4bec84: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4bec84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4bec88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4bec88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bec8c: 0x0  nop
    ctx->pc = 0x4bec8cu;
    // NOP
    // 0x4bec90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bec90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bec94: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4bec94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x4bec98: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4bec98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4bec9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bec9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4beca0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4beca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4beca4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4beca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4beca8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4beca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4becac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4becacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4becb0: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4becb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4becb4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4becb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4becb8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4becb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4becbc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4becbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4becc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BECC0u;
    {
        const bool branch_taken_0x4becc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BECC0u;
        // 0x4becc4: 0xe6200314  swc1        $f0, 0x314($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 788), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4becc0) {
            ctx->pc = 0x4BECCCu;
            goto label_4beccc;
        }
    }
    ctx->pc = 0x4BECC8u;
label_4becc8:
    // 0x4becc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4becc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4beccc:
    // 0x4beccc: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x4becccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x4becd0: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x4becd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x4becd4: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x4becd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4becd8: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x4becd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4becdc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BECDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BECDCu;
        // 0x4bece0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BECDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BECE4u;
    // 0x4bece4: 0x0  nop
    ctx->pc = 0x4bece4u;
    // NOP
}
