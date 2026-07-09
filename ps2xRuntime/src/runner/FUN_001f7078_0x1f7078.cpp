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

// Function: FUN_001f7078
// Address: 0x1f7078 - 0x1f7310
void FUN_001f7078_0x1f7078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f7078_0x1f7078");
#endif

    switch (ctx->pc) {
        case 0x1f70b8u: goto label_1f70b8;
        case 0x1f72f4u: goto label_1f72f4;
        default: break;
    }

    ctx->pc = 0x1f7078u;

    // 0x1f7078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f707c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f7080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f7084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f7088: 0x8ce40028  lw          $a0, 0x28($a3)
    ctx->pc = 0x1f7088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x1f708c: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x1f708cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x1f7090: 0x2483fffb  addiu       $v1, $a0, -0x5
    ctx->pc = 0x1f7090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1f7094: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x1f7094u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f7098: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1f7098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1f709c: 0x82802b  sltu        $s0, $a0, $v0
    ctx->pc = 0x1f709cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f70a0: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F70A0u;
    {
        const bool branch_taken_0x1f70a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F70A0u;
        // 0x1f70a4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f70a0) {
            ctx->pc = 0x1F70DCu;
            goto label_1f70dc;
        }
    }
    ctx->pc = 0x1F70A8u;
    // 0x1f70a8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F70A8u;
    {
        const bool branch_taken_0x1f70a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f70a8) {
            ctx->pc = 0x1F70D4u;
            goto label_1f70d4;
        }
    }
    ctx->pc = 0x1F70B0u;
    // 0x1f70b0: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1F70B0u;
    SET_GPR_U32(ctx, 31, 0x1F70B8u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1F70B0u, 0x1F70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F70B8u;
label_1f70b8:
    // 0x1f70b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f70b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f70bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f70bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f70c0: 0x0  nop
    ctx->pc = 0x1f70c0u;
    // NOP
    // 0x1f70c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f70c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f70c8: 0x0  nop
    ctx->pc = 0x1f70c8u;
    // NOP
    // 0x1f70cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F70CCu;
    {
        const bool branch_taken_0x1f70cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f70cc) {
            ctx->pc = 0x1F70D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F70CCu;
            // 0x1f70d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F70D4u;
            goto label_1f70d4;
        }
    }
    ctx->pc = 0x1F70D4u;
label_1f70d4:
    // 0x1f70d4: 0x5200003c  beql        $s0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x1F70D4u;
    {
        const bool branch_taken_0x1f70d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f70d4) {
            ctx->pc = 0x1F70D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F70D4u;
            // 0x1f70d8: 0x8e22003c  lw          $v0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F71C8u;
            goto label_1f71c8;
        }
    }
    ctx->pc = 0x1F70DCu;
label_1f70dc:
    // 0x1f70dc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1f70dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1f70e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F70E0u;
    {
        const bool branch_taken_0x1f70e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F70E0u;
        // 0x1f70e4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f70e0) {
            ctx->pc = 0x1F70FCu;
            goto label_1f70fc;
        }
    }
    ctx->pc = 0x1F70E8u;
    // 0x1f70e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f70e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f70ec: 0x0  nop
    ctx->pc = 0x1f70ecu;
    // NOP
    // 0x1f70f0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f70f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f70f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F70F4u;
    {
        const bool branch_taken_0x1f70f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f70f4) {
            ctx->pc = 0x1F7114u;
            goto label_1f7114;
        }
    }
    ctx->pc = 0x1F70FCu;
label_1f70fc:
    // 0x1f70fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f70fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f7100: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f7100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7104: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f7104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7108: 0x0  nop
    ctx->pc = 0x1f7108u;
    // NOP
    // 0x1f710c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f710cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f7110: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f7110u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f7114:
    // 0x1f7114: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f7114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f7118: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f7118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f711c: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x1f711cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x1f7120: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7120u;
    {
        const bool branch_taken_0x1f7120 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7120u;
        // 0x1f7124: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7120) {
            ctx->pc = 0x1F713Cu;
            goto label_1f713c;
        }
    }
    ctx->pc = 0x1F7128u;
    // 0x1f7128: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f712c: 0x0  nop
    ctx->pc = 0x1f712cu;
    // NOP
    // 0x1f7130: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7134: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7134u;
    {
        const bool branch_taken_0x1f7134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7134) {
            ctx->pc = 0x1F7158u;
            goto label_1f7158;
        }
    }
    ctx->pc = 0x1F713Cu;
label_1f713c:
    // 0x1f713c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f713cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7140: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f7140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f7144: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f7144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7148: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f714c: 0x0  nop
    ctx->pc = 0x1f714cu;
    // NOP
    // 0x1f7150: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7154: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f7154u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f7158:
    // 0x1f7158: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x1f7158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1f715c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f715cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f7160: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f7160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7164: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1f7164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1f7168: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f7168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f716c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F716Cu;
    {
        const bool branch_taken_0x1f716c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F716Cu;
        // 0x1f7170: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f716c) {
            ctx->pc = 0x1F7188u;
            goto label_1f7188;
        }
    }
    ctx->pc = 0x1F7174u;
    // 0x1f7174: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7178: 0x0  nop
    ctx->pc = 0x1f7178u;
    // NOP
    // 0x1f717c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f717cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7180: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7180u;
    {
        const bool branch_taken_0x1f7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7180) {
            ctx->pc = 0x1F71A4u;
            goto label_1f71a4;
        }
    }
    ctx->pc = 0x1F7188u;
label_1f7188:
    // 0x1f7188: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f7188u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f718c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f718cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f7190: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f7190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7194: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7194u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7198: 0x0  nop
    ctx->pc = 0x1f7198u;
    // NOP
    // 0x1f719c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f719cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f71a0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f71a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f71a4:
    // 0x1f71a4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f71a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f71a8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f71a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f71ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f71acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f71b0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1f71b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f71b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f71b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f71b8: 0x441003b  bgez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1F71B8u;
    {
        const bool branch_taken_0x1f71b8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1F71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F71B8u;
        // 0x1f71bc: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f71b8) {
            ctx->pc = 0x1F72A8u;
            goto label_1f72a8;
        }
    }
    ctx->pc = 0x1F71C0u;
    // 0x1f71c0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1F71C0u;
    {
        const bool branch_taken_0x1f71c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F71C0u;
        // 0x1f71c4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f71c0) {
            ctx->pc = 0x1F72C0u;
            goto label_1f72c0;
        }
    }
    ctx->pc = 0x1F71C8u;
label_1f71c8:
    // 0x1f71c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F71C8u;
    {
        const bool branch_taken_0x1f71c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F71CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F71C8u;
        // 0x1f71cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f71c8) {
            ctx->pc = 0x1F71E4u;
            goto label_1f71e4;
        }
    }
    ctx->pc = 0x1F71D0u;
    // 0x1f71d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f71d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f71d4: 0x0  nop
    ctx->pc = 0x1f71d4u;
    // NOP
    // 0x1f71d8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f71d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f71dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F71DCu;
    {
        const bool branch_taken_0x1f71dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f71dc) {
            ctx->pc = 0x1F71FCu;
            goto label_1f71fc;
        }
    }
    ctx->pc = 0x1F71E4u;
label_1f71e4:
    // 0x1f71e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f71e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f71e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f71e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f71ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f71ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f71f0: 0x0  nop
    ctx->pc = 0x1f71f0u;
    // NOP
    // 0x1f71f4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f71f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f71f8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f71f8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f71fc:
    // 0x1f71fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f71fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f7200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f7200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7204: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1f7204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1f7208: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7208u;
    {
        const bool branch_taken_0x1f7208 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7208u;
        // 0x1f720c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7208) {
            ctx->pc = 0x1F7224u;
            goto label_1f7224;
        }
    }
    ctx->pc = 0x1F7210u;
    // 0x1f7210: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7214: 0x0  nop
    ctx->pc = 0x1f7214u;
    // NOP
    // 0x1f7218: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f721c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F721Cu;
    {
        const bool branch_taken_0x1f721c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f721c) {
            ctx->pc = 0x1F7240u;
            goto label_1f7240;
        }
    }
    ctx->pc = 0x1F7224u;
label_1f7224:
    // 0x1f7224: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f7224u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7228: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f7228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f722c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f722cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7230: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f7230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7234: 0x0  nop
    ctx->pc = 0x1f7234u;
    // NOP
    // 0x1f7238: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f723c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f723cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f7240:
    // 0x1f7240: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x1f7240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1f7244: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f7244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f7248: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f7248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f724c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1f724cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1f7250: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f7250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f7254: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7254u;
    {
        const bool branch_taken_0x1f7254 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7254u;
        // 0x1f7258: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7254) {
            ctx->pc = 0x1F7270u;
            goto label_1f7270;
        }
    }
    ctx->pc = 0x1F725Cu;
    // 0x1f725c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f725cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7260: 0x0  nop
    ctx->pc = 0x1f7260u;
    // NOP
    // 0x1f7264: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7264u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7268: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7268u;
    {
        const bool branch_taken_0x1f7268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7268) {
            ctx->pc = 0x1F728Cu;
            goto label_1f728c;
        }
    }
    ctx->pc = 0x1F7270u;
label_1f7270:
    // 0x1f7270: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f7270u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7274: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f7274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f7278: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f7278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f727c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f727cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f7280: 0x0  nop
    ctx->pc = 0x1f7280u;
    // NOP
    // 0x1f7284: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f7284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f7288: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f7288u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f728c:
    // 0x1f728c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f728cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f7290: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f7290u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f7294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f7294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7298: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1f7298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f729c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f729cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f72a0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F72A0u;
    {
        const bool branch_taken_0x1f72a0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F72A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F72A0u;
        // 0x1f72a4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f72a0) {
            ctx->pc = 0x1F72BCu;
            goto label_1f72bc;
        }
    }
    ctx->pc = 0x1F72A8u;
label_1f72a8:
    // 0x1f72a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f72a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f72ac: 0x0  nop
    ctx->pc = 0x1f72acu;
    // NOP
    // 0x1f72b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f72b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f72b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F72B4u;
    {
        const bool branch_taken_0x1f72b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f72b4) {
            ctx->pc = 0x1F72D8u;
            goto label_1f72d8;
        }
    }
    ctx->pc = 0x1F72BCu;
label_1f72bc:
    // 0x1f72bc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f72bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1f72c0:
    // 0x1f72c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f72c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f72c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f72c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f72c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f72c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f72cc: 0x0  nop
    ctx->pc = 0x1f72ccu;
    // NOP
    // 0x1f72d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f72d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f72d4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f72d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f72d8:
    // 0x1f72d8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x1f72d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x1f72dc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f72dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f72e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f72e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f72e4: 0x0  nop
    ctx->pc = 0x1f72e4u;
    // NOP
    // 0x1f72e8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f72e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f72ec: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F72ECu;
    SET_GPR_U32(ctx, 31, 0x1F72F4u);
    ctx->pc = 0x1F72F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F72ECu;
    // 0x1f72f0: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F72ECu, 0x1F72F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F72F4u;
label_1f72f4:
    // 0x1f72f4: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1f72f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x1f72f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f72f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f72fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f72fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7300: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7308: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7308u;
        // 0x1f730c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7310u;
}
