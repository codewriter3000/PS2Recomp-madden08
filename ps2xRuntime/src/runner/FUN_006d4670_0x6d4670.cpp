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

// Function: FUN_006d4670
// Address: 0x6d4670 - 0x6d4860
void FUN_006d4670_0x6d4670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d4670_0x6d4670");
#endif

    switch (ctx->pc) {
        case 0x6d46a8u: goto label_6d46a8;
        case 0x6d479cu: goto label_6d479c;
        default: break;
    }

    ctx->pc = 0x6d4670u;

    // 0x6d4670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d4670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d4674: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6d4674u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4678: 0x2c82000e  sltiu       $v0, $a0, 0xE
    ctx->pc = 0x6d4678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x6d467c: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x6D467Cu;
    {
        const bool branch_taken_0x6d467c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D467Cu;
        // 0x6d4680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d467c) {
            ctx->pc = 0x6D4850u;
            goto label_6d4850;
        }
    }
    ctx->pc = 0x6D4684u;
    // 0x6d4684: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d4684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d4688: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d4688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d468c: 0x2442a3e0  addiu       $v0, $v0, -0x5C20
    ctx->pc = 0x6d468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943712));
    // 0x6d4690: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d4690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d4694: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d4694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d4698: 0x800008  jr          $a0
    ctx->pc = 0x6D4698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D46A0u: goto label_6d46a0;
            case 0x6D46B8u: goto label_6d46b8;
            case 0x6D4714u: goto label_6d4714;
            case 0x6D4720u: goto label_6d4720;
            case 0x6D4740u: goto label_6d4740;
            case 0x6D475Cu: goto label_6d475c;
            case 0x6D479Cu: goto label_6d479c;
            case 0x6D47ACu: goto label_6d47ac;
            case 0x6D47CCu: goto label_6d47cc;
            case 0x6D481Cu: goto label_6d481c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4698u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D46A0u;
label_6d46a0:
    // 0x6d46a0: 0xc1b50c2  jal         func_6D4308
    ctx->pc = 0x6D46A0u;
    SET_GPR_U32(ctx, 31, 0x6D46A8u);
    ctx->pc = 0x6D46A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D46A0u;
    // 0x6d46a4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4308u, 0x6D46A0u, 0x6D46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D46A8u;
label_6d46a8:
    // 0x6d46a8: 0x4410035  bgez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6D46A8u;
    {
        const bool branch_taken_0x6d46a8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x6D46ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D46A8u;
        // 0x6d46ac: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d46a8) {
            ctx->pc = 0x6D4780u;
            goto label_6d4780;
        }
    }
    ctx->pc = 0x6D46B0u;
    // 0x6d46b0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6D46B0u;
    {
        const bool branch_taken_0x6d46b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D46B0u;
        // 0x6d46b4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d46b0) {
            ctx->pc = 0x6D483Cu;
            goto label_6d483c;
        }
    }
    ctx->pc = 0x6D46B8u;
label_6d46b8:
    // 0x6d46b8: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D46B8u;
    {
        const bool branch_taken_0x6d46b8 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x6D46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D46B8u;
        // 0x6d46bc: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d46b8) {
            ctx->pc = 0x6D46D4u;
            goto label_6d46d4;
        }
    }
    ctx->pc = 0x6D46C0u;
    // 0x6d46c0: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x6d46c0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d46c4: 0x0  nop
    ctx->pc = 0x6d46c4u;
    // NOP
    // 0x6d46c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6d46c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6d46cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D46CCu;
    {
        const bool branch_taken_0x6d46cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d46cc) {
            ctx->pc = 0x6D46ECu;
            goto label_6d46ec;
        }
    }
    ctx->pc = 0x6D46D4u;
label_6d46d4:
    // 0x6d46d4: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x6d46d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x6d46d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6d46d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6d46dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6d46dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d46e0: 0x0  nop
    ctx->pc = 0x6d46e0u;
    // NOP
    // 0x6d46e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6d46e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6d46e8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6d46e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6d46ec:
    // 0x6d46ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d46ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d46f0: 0x0  nop
    ctx->pc = 0x6d46f0u;
    // NOP
    // 0x6d46f4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6d46f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d46f8: 0x0  nop
    ctx->pc = 0x6d46f8u;
    // NOP
    // 0x6d46fc: 0x45010055  bc1t        . + 4 + (0x55 << 2)
    ctx->pc = 0x6D46FCu;
    {
        const bool branch_taken_0x6d46fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D46FCu;
        // 0x6d4700: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d46fc) {
            ctx->pc = 0x6D4854u;
            goto label_6d4854;
        }
    }
    ctx->pc = 0x6D4704u;
    // 0x6d4704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d470c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x6D470Cu;
    {
        const bool branch_taken_0x6d470c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D470Cu;
        // 0x6d4710: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d470c) {
            ctx->pc = 0x6D4854u;
            goto label_6d4854;
        }
    }
    ctx->pc = 0x6D4714u;
label_6d4714:
    // 0x6d4714: 0x2782c0e8  addiu       $v0, $gp, -0x3F18
    ctx->pc = 0x6d4714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951144));
    // 0x6d4718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D4718u;
    {
        const bool branch_taken_0x6d4718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4718u;
        // 0x6d471c: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4718) {
            ctx->pc = 0x6D4728u;
            goto label_6d4728;
        }
    }
    ctx->pc = 0x6D4720u;
label_6d4720:
    // 0x6d4720: 0x2782c0a8  addiu       $v0, $gp, -0x3F58
    ctx->pc = 0x6d4720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294951080));
    // 0x6d4724: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6d4724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_6d4728:
    // 0x6d4728: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6d4728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d472c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x6d472cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4730: 0x0  nop
    ctx->pc = 0x6d4730u;
    // NOP
    // 0x6d4734: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6d4734u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6d4738: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6D4738u;
    {
        const bool branch_taken_0x6d4738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4738u;
        // 0x6d473c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4738) {
            ctx->pc = 0x6D4854u;
            goto label_6d4854;
        }
    }
    ctx->pc = 0x6D4740u;
label_6d4740:
    // 0x6d4740: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x6d4740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6d4744: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6d4744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d4748: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x6d4748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6d474c: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6D474Cu;
    {
        const bool branch_taken_0x6d474c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x6d474c) {
            ctx->pc = 0x6D4780u;
            goto label_6d4780;
        }
    }
    ctx->pc = 0x6D4754u;
    // 0x6d4754: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6D4754u;
    {
        const bool branch_taken_0x6d4754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4754u;
        // 0x6d4758: 0x21042  srl         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4754) {
            ctx->pc = 0x6D4840u;
            goto label_6d4840;
        }
    }
    ctx->pc = 0x6D475Cu;
label_6d475c:
    // 0x6d475c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D475Cu;
    {
        const bool branch_taken_0x6d475c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D4760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D475Cu;
        // 0x6d4760: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d475c) {
            ctx->pc = 0x6D4774u;
            goto label_6d4774;
        }
    }
    ctx->pc = 0x6D4764u;
    // 0x6d4764: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4768: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d4768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d476c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6D476Cu;
    {
        const bool branch_taken_0x6d476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D476Cu;
        // 0x6d4770: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d476c) {
            ctx->pc = 0x6D4854u;
            goto label_6d4854;
        }
    }
    ctx->pc = 0x6D4774u;
label_6d4774:
    // 0x6d4774: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6d4774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6d4778: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D4778u;
    {
        const bool branch_taken_0x6d4778 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6D477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4778u;
        // 0x6d477c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4778) {
            ctx->pc = 0x6D4794u;
            goto label_6d4794;
        }
    }
    ctx->pc = 0x6D4780u;
label_6d4780:
    // 0x6d4780: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6d4780u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4784: 0x0  nop
    ctx->pc = 0x6d4784u;
    // NOP
    // 0x6d4788: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6d4788u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6d478c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6D478Cu;
    {
        const bool branch_taken_0x6d478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D478Cu;
        // 0x6d4790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d478c) {
            ctx->pc = 0x6D4854u;
            goto label_6d4854;
        }
    }
    ctx->pc = 0x6D4794u;
label_6d4794:
    // 0x6d4794: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6D4794u;
    {
        const bool branch_taken_0x6d4794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4794u;
        // 0x6d4798: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4794) {
            ctx->pc = 0x6D483Cu;
            goto label_6d483c;
        }
    }
    ctx->pc = 0x6D479Cu;
label_6d479c:
    // 0x6d479c: 0x4a10021  bgez        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6D479Cu;
    {
        const bool branch_taken_0x6d479c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6D47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D479Cu;
        // 0x6d47a0: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d479c) {
            ctx->pc = 0x6D4824u;
            goto label_6d4824;
        }
    }
    ctx->pc = 0x6D47A4u;
    // 0x6d47a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6D47A4u;
    {
        const bool branch_taken_0x6d47a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D47A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D47A4u;
        // 0x6d47a8: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d47a4) {
            ctx->pc = 0x6D483Cu;
            goto label_6d483c;
        }
    }
    ctx->pc = 0x6D47ACu;
label_6d47ac:
    // 0x6d47ac: 0x0  nop
    ctx->pc = 0x6d47acu;
    // NOP
    // 0x6d47b0: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6D47B0u;
    {
        const bool branch_taken_0x6d47b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D47B0u;
        // 0x6d47b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d47b0) {
            ctx->pc = 0x6D479Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d479c;
        }
    }
    ctx->pc = 0x6D47B8u;
    // 0x6d47b8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6d47b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6d47bc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6d47bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6d47c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d47c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d47c4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6D47C4u;
    {
        const bool branch_taken_0x6d47c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D47C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D47C4u;
        // 0x6d47c8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d47c4) {
            ctx->pc = 0x6D4858u;
            goto label_6d4858;
        }
    }
    ctx->pc = 0x6D47CCu;
label_6d47cc:
    // 0x6d47cc: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D47CCu;
    {
        const bool branch_taken_0x6d47cc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x6D47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D47CCu;
        // 0x6d47d0: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d47cc) {
            ctx->pc = 0x6D47E8u;
            goto label_6d47e8;
        }
    }
    ctx->pc = 0x6D47D4u;
    // 0x6d47d4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x6d47d4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6d47d8: 0x0  nop
    ctx->pc = 0x6d47d8u;
    // NOP
    // 0x6d47dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6d47dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6d47e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D47E0u;
    {
        const bool branch_taken_0x6d47e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d47e0) {
            ctx->pc = 0x6D4800u;
            goto label_6d4800;
        }
    }
    ctx->pc = 0x6D47E8u;
label_6d47e8:
    // 0x6d47e8: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x6d47e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x6d47ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6d47ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6d47f0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6d47f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6d47f4: 0x0  nop
    ctx->pc = 0x6d47f4u;
    // NOP
    // 0x6d47f8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6d47f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6d47fc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x6d47fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_6d4800:
    // 0x6d4800: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4804: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4808: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6d4808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6d480c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d480cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4810: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x6d4810u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x6d4814: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D4814u;
    {
        const bool branch_taken_0x6d4814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4814u;
        // 0x6d4818: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4814) {
            ctx->pc = 0x6D4850u;
            goto label_6d4850;
        }
    }
    ctx->pc = 0x6D481Cu;
label_6d481c:
    // 0x6d481c: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D481Cu;
    {
        const bool branch_taken_0x6d481c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x6D4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D481Cu;
        // 0x6d4820: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d481c) {
            ctx->pc = 0x6D4838u;
            goto label_6d4838;
        }
    }
    ctx->pc = 0x6D4824u;
label_6d4824:
    // 0x6d4824: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x6d4824u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4828: 0x0  nop
    ctx->pc = 0x6d4828u;
    // NOP
    // 0x6d482c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6d482cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6d4830: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4830u;
    {
        const bool branch_taken_0x6d4830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4830u;
        // 0x6d4834: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4830) {
            ctx->pc = 0x6D4854u;
            goto label_6d4854;
        }
    }
    ctx->pc = 0x6D4838u;
label_6d4838:
    // 0x6d4838: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x6d4838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_6d483c:
    // 0x6d483c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6d483cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6d4840:
    // 0x6d4840: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6d4840u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4844: 0x0  nop
    ctx->pc = 0x6d4844u;
    // NOP
    // 0x6d4848: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6d4848u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6d484c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6d484cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6d4850:
    // 0x6d4850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d4850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6d4854:
    // 0x6d4854: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x6d4854u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_6d4858:
    // 0x6d4858: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4858u;
        // 0x6d485c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D4860u;
}
