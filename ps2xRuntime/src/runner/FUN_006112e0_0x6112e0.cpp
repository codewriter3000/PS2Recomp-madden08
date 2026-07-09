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

// Function: FUN_006112e0
// Address: 0x6112e0 - 0x611548
void FUN_006112e0_0x6112e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006112e0_0x6112e0");
#endif

    switch (ctx->pc) {
        case 0x611304u: goto label_611304;
        default: break;
    }

    ctx->pc = 0x6112e0u;

    // 0x6112e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6112e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6112e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6112e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6112e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6112e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6112ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6112ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6112f0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6112f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6112f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6112f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6112f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6112f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6112fc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6112FCu;
    SET_GPR_U32(ctx, 31, 0x611304u);
    ctx->pc = 0x611300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6112FCu;
    // 0x611300: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6112FCu, 0x611304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611304u;
label_611304:
    // 0x611304: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x611304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x611308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x611308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61130c: 0x24829d90  addiu       $v0, $a0, -0x6270
    ctx->pc = 0x61130cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942096));
    // 0x611310: 0x2c424d58  sltiu       $v0, $v0, 0x4D58
    ctx->pc = 0x611310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19800) ? 1 : 0);
    // 0x611314: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x611314u;
    {
        const bool branch_taken_0x611314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x611318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611314u;
        // 0x611318: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611314) {
            ctx->pc = 0x6114CCu;
            goto label_6114cc;
        }
    }
    ctx->pc = 0x61131Cu;
    // 0x61131c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x61131cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x611320: 0x34425038  ori         $v0, $v0, 0x5038
    ctx->pc = 0x611320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20536);
    // 0x611324: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x611324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x611328: 0x2c435460  sltiu       $v1, $v0, 0x5460
    ctx->pc = 0x611328u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21600) ? 1 : 0);
    // 0x61132c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x61132Cu;
    {
        const bool branch_taken_0x61132c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61132c) {
            ctx->pc = 0x61137Cu;
            goto label_61137c;
        }
    }
    ctx->pc = 0x611334u;
    // 0x611334: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611334u;
    {
        const bool branch_taken_0x611334 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x611338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611334u;
        // 0x611338: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611334) {
            ctx->pc = 0x611350u;
            goto label_611350;
        }
    }
    ctx->pc = 0x61133Cu;
    // 0x61133c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61133cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611340: 0x0  nop
    ctx->pc = 0x611340u;
    // NOP
    // 0x611344: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611344u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611348: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x611348u;
    {
        const bool branch_taken_0x611348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x611348) {
            ctx->pc = 0x611368u;
            goto label_611368;
        }
    }
    ctx->pc = 0x611350u;
label_611350:
    // 0x611350: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x611350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x611354: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x611354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x611358: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61135c: 0x0  nop
    ctx->pc = 0x61135cu;
    // NOP
    // 0x611360: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611364: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x611364u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_611368:
    // 0x611368: 0x3c013842  lui         $at, 0x3842
    ctx->pc = 0x611368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14402 << 16));
    // 0x61136c: 0x34212e45  ori         $at, $at, 0x2E45
    ctx->pc = 0x61136cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11845);
    // 0x611370: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611374: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x611374u;
    {
        const bool branch_taken_0x611374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611374u;
        // 0x611378: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611374) {
            ctx->pc = 0x6114C8u;
            goto label_6114c8;
        }
    }
    ctx->pc = 0x61137Cu;
label_61137c:
    // 0x61137c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x61137cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x611380: 0x3442fbd8  ori         $v0, $v0, 0xFBD8
    ctx->pc = 0x611380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64472);
    // 0x611384: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x611384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x611388: 0x2c431194  sltiu       $v1, $v0, 0x1194
    ctx->pc = 0x611388u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4500) ? 1 : 0);
    // 0x61138c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x61138Cu;
    {
        const bool branch_taken_0x61138c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61138c) {
            ctx->pc = 0x6113E0u;
            goto label_6113e0;
        }
    }
    ctx->pc = 0x611394u;
    // 0x611394: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611394u;
    {
        const bool branch_taken_0x611394 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x611398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611394u;
        // 0x611398: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611394) {
            ctx->pc = 0x6113B0u;
            goto label_6113b0;
        }
    }
    ctx->pc = 0x61139Cu;
    // 0x61139c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61139cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6113a0: 0x0  nop
    ctx->pc = 0x6113a0u;
    // NOP
    // 0x6113a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6113a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6113a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6113A8u;
    {
        const bool branch_taken_0x6113a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6113a8) {
            ctx->pc = 0x6113CCu;
            goto label_6113cc;
        }
    }
    ctx->pc = 0x6113B0u;
label_6113b0:
    // 0x6113b0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x6113b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x6113b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6113b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6113b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6113b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6113bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6113bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6113c0: 0x0  nop
    ctx->pc = 0x6113c0u;
    // NOP
    // 0x6113c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6113c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6113c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6113c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6113cc:
    // 0x6113cc: 0x3c013969  lui         $at, 0x3969
    ctx->pc = 0x6113ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14697 << 16));
    // 0x6113d0: 0x34210453  ori         $at, $at, 0x453
    ctx->pc = 0x6113d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1107);
    // 0x6113d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6113d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6113d8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6113D8u;
    {
        const bool branch_taken_0x6113d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6113DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6113D8u;
        // 0x6113dc: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6113d8) {
            ctx->pc = 0x6114C8u;
            goto label_6114c8;
        }
    }
    ctx->pc = 0x6113E0u;
label_6113e0:
    // 0x6113e0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x6113e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x6113e4: 0x3442ea44  ori         $v0, $v0, 0xEA44
    ctx->pc = 0x6113e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59972);
    // 0x6113e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6113e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6113ec: 0x2c430a8c  sltiu       $v1, $v0, 0xA8C
    ctx->pc = 0x6113ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2700) ? 1 : 0);
    // 0x6113f0: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x6113F0u;
    {
        const bool branch_taken_0x6113f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6113f0) {
            ctx->pc = 0x6113F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6113F0u;
            // 0x6113f4: 0x2c826270  sltiu       $v0, $a0, 0x6270 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25200) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x611444u;
            goto label_611444;
        }
    }
    ctx->pc = 0x6113F8u;
    // 0x6113f8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6113F8u;
    {
        const bool branch_taken_0x6113f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6113FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6113F8u;
        // 0x6113fc: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6113f8) {
            ctx->pc = 0x611414u;
            goto label_611414;
        }
    }
    ctx->pc = 0x611400u;
    // 0x611400: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611400u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611404: 0x0  nop
    ctx->pc = 0x611404u;
    // NOP
    // 0x611408: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61140c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61140Cu;
    {
        const bool branch_taken_0x61140c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61140c) {
            ctx->pc = 0x611430u;
            goto label_611430;
        }
    }
    ctx->pc = 0x611414u;
label_611414:
    // 0x611414: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x611414u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x611418: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x611418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x61141c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61141cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x611420: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611424: 0x0  nop
    ctx->pc = 0x611424u;
    // NOP
    // 0x611428: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61142c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x61142cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_611430:
    // 0x611430: 0x3c0139c2  lui         $at, 0x39C2
    ctx->pc = 0x611430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14786 << 16));
    // 0x611434: 0x34212e45  ori         $at, $at, 0x2E45
    ctx->pc = 0x611434u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11845);
    // 0x611438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61143c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x61143Cu;
    {
        const bool branch_taken_0x61143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61143Cu;
        // 0x611440: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61143c) {
            ctx->pc = 0x6114C8u;
            goto label_6114c8;
        }
    }
    ctx->pc = 0x611444u;
label_611444:
    // 0x611444: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611444u;
    {
        const bool branch_taken_0x611444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x611448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611444u;
        // 0x611448: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611444) {
            ctx->pc = 0x611460u;
            goto label_611460;
        }
    }
    ctx->pc = 0x61144Cu;
    // 0x61144c: 0x24823138  addiu       $v0, $a0, 0x3138
    ctx->pc = 0x61144cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12600));
    // 0x611450: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x611450u;
    {
        const bool branch_taken_0x611450 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x611454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611450u;
        // 0x611454: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611450) {
            ctx->pc = 0x611474u;
            goto label_611474;
        }
    }
    ctx->pc = 0x611458u;
    // 0x611458: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x611458u;
    {
        const bool branch_taken_0x611458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611458u;
        // 0x61145c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611458) {
            ctx->pc = 0x61148Cu;
            goto label_61148c;
        }
    }
    ctx->pc = 0x611460u;
label_611460:
    // 0x611460: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x611460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x611464: 0x3442dfb8  ori         $v0, $v0, 0xDFB8
    ctx->pc = 0x611464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57272);
    // 0x611468: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x611468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x61146c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61146Cu;
    {
        const bool branch_taken_0x61146c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x611470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61146Cu;
        // 0x611470: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61146c) {
            ctx->pc = 0x611488u;
            goto label_611488;
        }
    }
    ctx->pc = 0x611474u;
label_611474:
    // 0x611474: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611478: 0x0  nop
    ctx->pc = 0x611478u;
    // NOP
    // 0x61147c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61147cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611480: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x611480u;
    {
        const bool branch_taken_0x611480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x611480) {
            ctx->pc = 0x6114A0u;
            goto label_6114a0;
        }
    }
    ctx->pc = 0x611488u;
label_611488:
    // 0x611488: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x611488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_61148c:
    // 0x61148c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61148cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x611490: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611494: 0x0  nop
    ctx->pc = 0x611494u;
    // NOP
    // 0x611498: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611498u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61149c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x61149cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6114a0:
    // 0x6114a0: 0x3c0137dd  lui         $at, 0x37DD
    ctx->pc = 0x6114a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14301 << 16));
    // 0x6114a4: 0x3421ebbd  ori         $at, $at, 0xEBBD
    ctx->pc = 0x6114a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60349);
    // 0x6114a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6114a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6114ac: 0x0  nop
    ctx->pc = 0x6114acu;
    // NOP
    // 0x6114b0: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x6114b0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6114b4: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x6114b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x6114b8: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x6114b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x6114bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6114bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6114c0: 0x0  nop
    ctx->pc = 0x6114c0u;
    // NOP
    // 0x6114c4: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x6114c4u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_6114c8:
    // 0x6114c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6114c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_6114cc:
    // 0x6114cc: 0x52020017  beql        $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6114CCu;
    {
        const bool branch_taken_0x6114cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6114cc) {
            ctx->pc = 0x6114D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6114CCu;
            // 0x6114d0: 0xe634003c  swc1        $f20, 0x3C($s1) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61152Cu;
            goto label_61152c;
        }
    }
    ctx->pc = 0x6114D4u;
    // 0x6114d4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6114d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6114d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6114d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6114dc: 0xc6200044  lwc1        $f0, 0x44($s1)
    ctx->pc = 0x6114dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6114e0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6114e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6114e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6114e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6114e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6114e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6114ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6114ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6114f0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x6114f0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x6114f4: 0x4602a528  max.s       $f20, $f20, $f2
    ctx->pc = 0x6114f4u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[2]);
    // 0x6114f8: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x6114f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6114fc: 0x0  nop
    ctx->pc = 0x6114fcu;
    // NOP
    // 0x611500: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x611500u;
    {
        const bool branch_taken_0x611500 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x611500) {
            ctx->pc = 0x611504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611500u;
            // 0x611504: 0xe634003c  swc1        $f20, 0x3C($s1) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61152Cu;
            goto label_61152c;
        }
    }
    ctx->pc = 0x611508u;
    // 0x611508: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x611508u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x61150c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x61150cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611510: 0x0  nop
    ctx->pc = 0x611510u;
    // NOP
    // 0x611514: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x611514u;
    {
        const bool branch_taken_0x611514 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x611514) {
            ctx->pc = 0x611518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611514u;
            // 0x611518: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x611520u;
            goto label_611520;
        }
    }
    ctx->pc = 0x61151Cu;
    // 0x61151c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x61151cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_611520:
    // 0x611520: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x611520u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x611524: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x611524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x611528: 0xe634003c  swc1        $f20, 0x3C($s1)
    ctx->pc = 0x611528u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
label_61152c:
    // 0x61152c: 0xae300038  sw          $s0, 0x38($s1)
    ctx->pc = 0x61152cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
    // 0x611530: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x611530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x611534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x611534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61153c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x61153cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x611540: 0x3e00008  jr          $ra
    ctx->pc = 0x611540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611540u;
        // 0x611544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611548u;
}
