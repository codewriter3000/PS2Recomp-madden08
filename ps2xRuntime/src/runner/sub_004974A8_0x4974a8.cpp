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

// Function: sub_004974A8
// Address: 0x4974a8 - 0x497d78
void sub_004974A8_0x4974a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004974A8_0x4974a8");
#endif

    switch (ctx->pc) {
        case 0x497500u: goto label_497500;
        case 0x497510u: goto label_497510;
        case 0x49751cu: goto label_49751c;
        case 0x497538u: goto label_497538;
        case 0x497570u: goto label_497570;
        case 0x497584u: goto label_497584;
        case 0x4975a4u: goto label_4975a4;
        case 0x4975b0u: goto label_4975b0;
        case 0x4975e0u: goto label_4975e0;
        case 0x497680u: goto label_497680;
        case 0x497688u: goto label_497688;
        case 0x4976b0u: goto label_4976b0;
        case 0x4976b8u: goto label_4976b8;
        case 0x4976dcu: goto label_4976dc;
        case 0x4976f4u: goto label_4976f4;
        case 0x497704u: goto label_497704;
        case 0x49775cu: goto label_49775c;
        case 0x4977b0u: goto label_4977b0;
        case 0x4977b8u: goto label_4977b8;
        case 0x4977dcu: goto label_4977dc;
        case 0x4977f8u: goto label_4977f8;
        case 0x497800u: goto label_497800;
        case 0x497824u: goto label_497824;
        case 0x49786cu: goto label_49786c;
        case 0x497874u: goto label_497874;
        case 0x497898u: goto label_497898;
        case 0x4978e4u: goto label_4978e4;
        case 0x49790cu: goto label_49790c;
        case 0x497954u: goto label_497954;
        case 0x497960u: goto label_497960;
        case 0x497984u: goto label_497984;
        case 0x4979bcu: goto label_4979bc;
        case 0x4979c8u: goto label_4979c8;
        case 0x4979ecu: goto label_4979ec;
        case 0x497a08u: goto label_497a08;
        case 0x497a14u: goto label_497a14;
        case 0x497a38u: goto label_497a38;
        case 0x497a70u: goto label_497a70;
        case 0x497a7cu: goto label_497a7c;
        case 0x497aa0u: goto label_497aa0;
        case 0x497ae8u: goto label_497ae8;
        case 0x497af4u: goto label_497af4;
        case 0x497b18u: goto label_497b18;
        case 0x497b38u: goto label_497b38;
        case 0x497b6cu: goto label_497b6c;
        case 0x497b78u: goto label_497b78;
        case 0x497b9cu: goto label_497b9c;
        case 0x497bd4u: goto label_497bd4;
        case 0x497bdcu: goto label_497bdc;
        case 0x497c00u: goto label_497c00;
        case 0x497c1cu: goto label_497c1c;
        case 0x497c24u: goto label_497c24;
        case 0x497c48u: goto label_497c48;
        case 0x497c50u: goto label_497c50;
        case 0x497c70u: goto label_497c70;
        case 0x497c88u: goto label_497c88;
        case 0x497ca0u: goto label_497ca0;
        case 0x497cb8u: goto label_497cb8;
        case 0x497ce0u: goto label_497ce0;
        case 0x497cf8u: goto label_497cf8;
        case 0x497d0cu: goto label_497d0c;
        case 0x497d1cu: goto label_497d1c;
        case 0x497d38u: goto label_497d38;
        default: break;
    }

    ctx->pc = 0x4974a8u;

    // 0x4974a8: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x4974a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x4974ac: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x4974acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x4974b0: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x4974b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x4974b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4974b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4974b8: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x4974b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x4974bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4974bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4974c0: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x4974c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x4974c4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x4974c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4974c8: 0xe7b40220  swc1        $f20, 0x220($sp)
    ctx->pc = 0x4974c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x4974cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4974ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4974d0: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x4974d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x4974d4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4974d4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4974d8: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x4974d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x4974dc: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x4974dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x4974e0: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x4974e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x4974e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4974e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4974e8: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x4974e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x4974ec: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x4974ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4974f0: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x4974f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x4974f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4974f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4974f8: 0xc12552e  jal         func_4954B8
    ctx->pc = 0x4974F8u;
    SET_GPR_U32(ctx, 31, 0x497500u);
    ctx->pc = 0x4974FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4974F8u;
    // 0x4974fc: 0xe7b50228  swc1        $f21, 0x228($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 552), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4954B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4954B8u, 0x4974F8u, 0x497500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497500u;
label_497500:
    // 0x497500: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x497500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497504: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497508: 0xc125554  jal         func_495550
    ctx->pc = 0x497508u;
    SET_GPR_U32(ctx, 31, 0x497510u);
    ctx->pc = 0x49750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497508u;
    // 0x49750c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495550u, 0x497508u, 0x497510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497510u;
label_497510:
    // 0x497510: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x497510u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497514: 0xc127a24  jal         func_49E890
    ctx->pc = 0x497514u;
    SET_GPR_U32(ctx, 31, 0x49751Cu);
    ctx->pc = 0x497518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497514u;
    // 0x497518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x497514u, 0x49751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49751Cu;
label_49751c:
    // 0x49751c: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x49751cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x497520: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x497520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x497524: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x497524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x497528: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x497528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x49752c: 0xa7be0140  sh          $fp, 0x140($sp)
    ctx->pc = 0x49752cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 30));
    // 0x497530: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x497530u;
    SET_GPR_U32(ctx, 31, 0x497538u);
    ctx->pc = 0x497534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497530u;
    // 0x497534: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x497530u, 0x497538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497538u;
label_497538:
    // 0x497538: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x497538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x49753c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x49753cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x497540: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497540u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x497544: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x497544u;
    {
        const bool branch_taken_0x497544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x497548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497544u;
        // 0x497548: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497544) {
            ctx->pc = 0x497568u;
            goto label_497568;
        }
    }
    ctx->pc = 0x49754Cu;
    // 0x49754c: 0x9263017d  lbu         $v1, 0x17D($s3)
    ctx->pc = 0x49754cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 381)));
    // 0x497550: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x497550u;
    {
        const bool branch_taken_0x497550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x497550) {
            ctx->pc = 0x497568u;
            goto label_497568;
        }
    }
    ctx->pc = 0x497558u;
    // 0x497558: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x497558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x49755c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49755cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x497560: 0x0  nop
    ctx->pc = 0x497560u;
    // NOP
    // 0x497564: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x497564u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_497568:
    // 0x497568: 0xc181888  jal         func_606220
    ctx->pc = 0x497568u;
    SET_GPR_U32(ctx, 31, 0x497570u);
    ctx->pc = 0x49756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497568u;
    // 0x49756c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x497568u, 0x497570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497570u;
label_497570:
    // 0x497570: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x497570u;
    {
        const bool branch_taken_0x497570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x497574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497570u;
        // 0x497574: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497570) {
            ctx->pc = 0x4975CCu;
            goto label_4975cc;
        }
    }
    ctx->pc = 0x497578u;
    // 0x497578: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x497578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x49757c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49757Cu;
    SET_GPR_U32(ctx, 31, 0x497584u);
    ctx->pc = 0x497580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49757Cu;
    // 0x497580: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49757Cu, 0x497584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497584u;
label_497584:
    // 0x497584: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x497584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x497588: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x497588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x49758c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x49758cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x497590: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x497590u;
    {
        const bool branch_taken_0x497590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x497594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497590u;
        // 0x497594: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497590) {
            ctx->pc = 0x4975CCu;
            goto label_4975cc;
        }
    }
    ctx->pc = 0x497598u;
    // 0x497598: 0xc7ac0174  lwc1        $f12, 0x174($sp)
    ctx->pc = 0x497598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49759c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x49759Cu;
    SET_GPR_U32(ctx, 31, 0x4975A4u);
    ctx->pc = 0x4975A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49759Cu;
    // 0x4975a0: 0xc7ad0170  lwc1        $f13, 0x170($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x49759Cu, 0x4975A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4975A4u;
label_4975a4:
    // 0x4975a4: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4975a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4975a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4975A8u;
    SET_GPR_U32(ctx, 31, 0x4975B0u);
    ctx->pc = 0x4975ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4975A8u;
    // 0x4975ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4975A8u, 0x4975B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4975B0u;
label_4975b0:
    // 0x4975b0: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4975b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4975b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4975b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4975b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4975b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4975bc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4975BCu;
    {
        const bool branch_taken_0x4975bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4975C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4975BCu;
        // 0x4975c0: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4975bc) {
            ctx->pc = 0x4975CCu;
            goto label_4975cc;
        }
    }
    ctx->pc = 0x4975C4u;
    // 0x4975c4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4975c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4975c8: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x4975c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
label_4975cc:
    // 0x4975cc: 0xafa0013c  sw          $zero, 0x13C($sp)
    ctx->pc = 0x4975ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 0));
    // 0x4975d0: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x4975d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x4975d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4975d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4975d8: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4975D8u;
    SET_GPR_U32(ctx, 31, 0x4975E0u);
    ctx->pc = 0x4975DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4975D8u;
    // 0x4975dc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4975D8u, 0x4975E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4975E0u;
label_4975e0:
    // 0x4975e0: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4975e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4975e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4975e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4975e8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4975e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4975ec: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4975ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4975f0: 0x10440047  beq         $v0, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4975F0u;
    {
        const bool branch_taken_0x4975f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4975F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4975F0u;
        // 0x4975f4: 0x27c2ffa2  addiu       $v0, $fp, -0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967202));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4975f0) {
            ctx->pc = 0x497710u;
            goto label_497710;
        }
    }
    ctx->pc = 0x4975F8u;
    // 0x4975f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4975f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4975fc: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4975FCu;
    {
        const bool branch_taken_0x4975fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4975FCu;
        // 0x497600: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4975fc) {
            ctx->pc = 0x497710u;
            goto label_497710;
        }
    }
    ctx->pc = 0x497604u;
    // 0x497604: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x497604u;
    {
        const bool branch_taken_0x497604 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x497608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497604u;
        // 0x497608: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497604) {
            ctx->pc = 0x49761Cu;
            goto label_49761c;
        }
    }
    ctx->pc = 0x49760Cu;
    // 0x49760c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49760Cu;
    {
        const bool branch_taken_0x49760c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x497610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49760Cu;
        // 0x497610: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49760c) {
            ctx->pc = 0x49761Cu;
            goto label_49761c;
        }
    }
    ctx->pc = 0x497614u;
    // 0x497614: 0x1622003e  bne         $s1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x497614u;
    {
        const bool branch_taken_0x497614 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x497614) {
            ctx->pc = 0x497710u;
            goto label_497710;
        }
    }
    ctx->pc = 0x49761Cu;
label_49761c:
    // 0x49761c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x49761cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497620: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x497620u;
    {
        const bool branch_taken_0x497620 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x497624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497620u;
        // 0x497624: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497620) {
            ctx->pc = 0x497630u;
            goto label_497630;
        }
    }
    ctx->pc = 0x497628u;
    // 0x497628: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x497628u;
    {
        const bool branch_taken_0x497628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497628u;
        // 0x49762c: 0x2402005f  addiu       $v0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497628) {
            ctx->pc = 0x497650u;
            goto label_497650;
        }
    }
    ctx->pc = 0x497630u;
label_497630:
    // 0x497630: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x497630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x497634: 0x17c20003  bne         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x497634u;
    {
        const bool branch_taken_0x497634 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x497638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497634u;
        // 0x497638: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497634) {
            ctx->pc = 0x497644u;
            goto label_497644;
        }
    }
    ctx->pc = 0x49763Cu;
    // 0x49763c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49763Cu;
    {
        const bool branch_taken_0x49763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49763Cu;
        // 0x497640: 0x24020119  addiu       $v0, $zero, 0x119 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49763c) {
            ctx->pc = 0x497650u;
            goto label_497650;
        }
    }
    ctx->pc = 0x497644u;
label_497644:
    // 0x497644: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x497644u;
    {
        const bool branch_taken_0x497644 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x497648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497644u;
        // 0x497648: 0x240200b2  addiu       $v0, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497644) {
            ctx->pc = 0x497650u;
            goto label_497650;
        }
    }
    ctx->pc = 0x49764Cu;
    // 0x49764c: 0x2402011f  addiu       $v0, $zero, 0x11F
    ctx->pc = 0x49764cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 287));
label_497650:
    // 0x497650: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x497650u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x497654: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x497654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x497658: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x497658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x49765c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x49765cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x497660: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x497660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497664: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x497664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49766c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x49766cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497670: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497670u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497674: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497678: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497678u;
    SET_GPR_U32(ctx, 31, 0x497680u);
    ctx->pc = 0x49767Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497678u;
    // 0x49767c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497678u, 0x497680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497680u;
label_497680:
    // 0x497680: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497680u;
    SET_GPR_U32(ctx, 31, 0x497688u);
    ctx->pc = 0x497684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497680u;
    // 0x497684: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497680u, 0x497688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497688u;
label_497688:
    // 0x497688: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497688u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x49768c: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x49768cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497690: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497690u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497694: 0x0  nop
    ctx->pc = 0x497694u;
    // NOP
    // 0x497698: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x497698u;
    {
        const bool branch_taken_0x497698 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497698u;
        // 0x49769c: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497698) {
            ctx->pc = 0x4976A4u;
            goto label_4976a4;
        }
    }
    ctx->pc = 0x4976A0u;
    // 0x4976a0: 0xe7a1013c  swc1        $f1, 0x13C($sp)
    ctx->pc = 0x4976a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
label_4976a4:
    // 0x4976a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4976a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4976a8: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4976A8u;
    SET_GPR_U32(ctx, 31, 0x4976B0u);
    ctx->pc = 0x4976ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4976A8u;
    // 0x4976ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4976A8u, 0x4976B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4976B0u;
label_4976b0:
    // 0x4976b0: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x4976B0u;
    SET_GPR_U32(ctx, 31, 0x4976B8u);
    ctx->pc = 0x4976B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4976B0u;
    // 0x4976b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x4976B0u, 0x4976B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4976B8u;
label_4976b8:
    // 0x4976b8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4976b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4976bc: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x4976BCu;
    {
        const bool branch_taken_0x4976bc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4976C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4976BCu;
        // 0x4976c0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4976bc) {
            ctx->pc = 0x4976F4u;
            goto label_4976f4;
        }
    }
    ctx->pc = 0x4976C4u;
    // 0x4976c4: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4976C4u;
    {
        const bool branch_taken_0x4976c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4976C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4976C4u;
        // 0x4976c8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4976c4) {
            ctx->pc = 0x4976F4u;
            goto label_4976f4;
        }
    }
    ctx->pc = 0x4976CCu;
    // 0x4976cc: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x4976ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x4976d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4976d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4976d4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4976D4u;
    SET_GPR_U32(ctx, 31, 0x4976DCu);
    ctx->pc = 0x4976D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4976D4u;
    // 0x4976d8: 0x268701b0  addiu       $a3, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4976D4u, 0x4976DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4976DCu;
label_4976dc:
    // 0x4976dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4976dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4976e0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4976e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4976e4: 0x24050039  addiu       $a1, $zero, 0x39
    ctx->pc = 0x4976e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4976e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4976e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4976ec: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4976ECu;
    SET_GPR_U32(ctx, 31, 0x4976F4u);
    ctx->pc = 0x4976F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4976ECu;
    // 0x4976f0: 0x266701b0  addiu       $a3, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4976ECu, 0x4976F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4976F4u;
label_4976f4:
    // 0x4976f4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4976f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4976f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4976f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4976fc: 0xc15dcea  jal         func_5773A8
    ctx->pc = 0x4976FCu;
    SET_GPR_U32(ctx, 31, 0x497704u);
    ctx->pc = 0x497700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4976FCu;
    // 0x497700: 0x2444ce80  addiu       $a0, $v0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5773A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5773A8u, 0x4976FCu, 0x497704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497704u;
label_497704:
    // 0x497704: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x497704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x497708: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x497708u;
    {
        const bool branch_taken_0x497708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x497708) {
            ctx->pc = 0x49770Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497708u;
            // 0x49770c: 0xa7be0140  sh          $fp, 0x140($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497710u;
            goto label_497710;
        }
    }
    ctx->pc = 0x497710u;
label_497710:
    // 0x497710: 0x16c00152  bnez        $s6, . + 4 + (0x152 << 2)
    ctx->pc = 0x497710u;
    {
        const bool branch_taken_0x497710 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x497714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497710u;
        // 0x497714: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497710) {
            ctx->pc = 0x497C5Cu;
            goto label_497c5c;
        }
    }
    ctx->pc = 0x497718u;
    // 0x497718: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x497718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x49771c: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x49771cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x497720: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497720u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x497724: 0x54640040  bnel        $v1, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x497724u;
    {
        const bool branch_taken_0x497724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x497724) {
            ctx->pc = 0x497728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497724u;
            // 0x497728: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497828u;
            goto label_497828;
        }
    }
    ctx->pc = 0x49772Cu;
    // 0x49772c: 0x2ae2fffb  slti        $v0, $s7, -0x5
    ctx->pc = 0x49772cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4294967291) ? 1 : 0);
    // 0x497730: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x497730u;
    {
        const bool branch_taken_0x497730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x497734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497730u;
        // 0x497734: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497730) {
            ctx->pc = 0x497778u;
            goto label_497778;
        }
    }
    ctx->pc = 0x497738u;
    // 0x497738: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x497738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x49773c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x49773Cu;
    {
        const bool branch_taken_0x49773c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49773c) {
            ctx->pc = 0x497740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49773Cu;
            // 0x497740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497754u;
            goto label_497754;
        }
    }
    ctx->pc = 0x497744u;
    // 0x497744: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x497744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497748: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x49774c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x49774Cu;
    {
        const bool branch_taken_0x49774c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49774Cu;
        // 0x497750: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49774c) {
            ctx->pc = 0x497780u;
            goto label_497780;
        }
    }
    ctx->pc = 0x497754u;
label_497754:
    // 0x497754: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x497754u;
    SET_GPR_U32(ctx, 31, 0x49775Cu);
    ctx->pc = 0x497758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497754u;
    // 0x497758: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x497754u, 0x49775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49775Cu;
label_49775c:
    // 0x49775c: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x49775cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x497760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x497760u;
    {
        const bool branch_taken_0x497760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497760u;
        // 0x497764: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497760) {
            ctx->pc = 0x497774u;
            goto label_497774;
        }
    }
    ctx->pc = 0x497768u;
    // 0x497768: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x49776c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49776Cu;
    {
        const bool branch_taken_0x49776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49776Cu;
        // 0x497770: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49776c) {
            ctx->pc = 0x497780u;
            goto label_497780;
        }
    }
    ctx->pc = 0x497774u;
label_497774:
    // 0x497774: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_497778:
    // 0x497778: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497778u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x49777c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x49777cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_497780:
    // 0x497780: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x497784: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x497784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x497788: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x497788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49778c: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x49778cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x497790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497794: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x497794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497798: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x497798u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x49779c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x49779cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4977a0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4977a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4977a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4977a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4977a8: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4977A8u;
    SET_GPR_U32(ctx, 31, 0x4977B0u);
    ctx->pc = 0x4977ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4977A8u;
    // 0x4977ac: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4977A8u, 0x4977B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4977B0u;
label_4977b0:
    // 0x4977b0: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x4977B0u;
    SET_GPR_U32(ctx, 31, 0x4977B8u);
    ctx->pc = 0x4977B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4977B0u;
    // 0x4977b4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x4977B0u, 0x4977B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4977B8u;
label_4977b8:
    // 0x4977b8: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x4977b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4977bc: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x4977bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4977c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4977c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4977c4: 0x0  nop
    ctx->pc = 0x4977c4u;
    // NOP
    // 0x4977c8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4977C8u;
    {
        const bool branch_taken_0x4977c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4977c8) {
            ctx->pc = 0x4977CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4977C8u;
            // 0x4977cc: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4977D0u;
            goto label_4977d0;
        }
    }
    ctx->pc = 0x4977D0u;
label_4977d0:
    // 0x4977d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4977d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4977d4: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4977D4u;
    SET_GPR_U32(ctx, 31, 0x4977DCu);
    ctx->pc = 0x4977D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4977D4u;
    // 0x4977d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4977D4u, 0x4977DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4977DCu;
label_4977dc:
    // 0x4977dc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4977dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4977e0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4977e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4977e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4977e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4977e8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4977e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4977ec: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x4977ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4977f0: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4977F0u;
    SET_GPR_U32(ctx, 31, 0x4977F8u);
    ctx->pc = 0x4977F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4977F0u;
    // 0x4977f4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4977F0u, 0x4977F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4977F8u;
label_4977f8:
    // 0x4977f8: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x4977F8u;
    SET_GPR_U32(ctx, 31, 0x497800u);
    ctx->pc = 0x4977FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4977F8u;
    // 0x4977fc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x4977F8u, 0x497800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497800u;
label_497800:
    // 0x497800: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497800u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497804: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497808: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49780c: 0x0  nop
    ctx->pc = 0x49780cu;
    // NOP
    // 0x497810: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497810u;
    {
        const bool branch_taken_0x497810 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497810) {
            ctx->pc = 0x497814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497810u;
            // 0x497814: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497818u;
            goto label_497818;
        }
    }
    ctx->pc = 0x497818u;
label_497818:
    // 0x497818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x497818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49781c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x49781Cu;
    SET_GPR_U32(ctx, 31, 0x497824u);
    ctx->pc = 0x497820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49781Cu;
    // 0x497820: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x49781Cu, 0x497824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497824u;
label_497824:
    // 0x497824: 0x92620225  lbu         $v0, 0x225($s3)
    ctx->pc = 0x497824u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
label_497828:
    // 0x497828: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x497828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x49782c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x49782cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x497830: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x497830u;
    {
        const bool branch_taken_0x497830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497830u;
        // 0x497834: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497830) {
            ctx->pc = 0x4978ACu;
            goto label_4978ac;
        }
    }
    ctx->pc = 0x497838u;
    // 0x497838: 0x13c2001c  beq         $fp, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x497838u;
    {
        const bool branch_taken_0x497838 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x49783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497838u;
        // 0x49783c: 0x27a20150  addiu       $v0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497838) {
            ctx->pc = 0x4978ACu;
            goto label_4978ac;
        }
    }
    ctx->pc = 0x497840u;
    // 0x497840: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x497840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x497844: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x497844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x497848: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49784c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49784cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497850: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x497850u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x497854: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x497854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497858: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x497858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x49785c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x49785cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x497860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497864: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497864u;
    SET_GPR_U32(ctx, 31, 0x49786Cu);
    ctx->pc = 0x497868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497864u;
    // 0x497868: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497864u, 0x49786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49786Cu;
label_49786c:
    // 0x49786c: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x49786Cu;
    SET_GPR_U32(ctx, 31, 0x497874u);
    ctx->pc = 0x497870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49786Cu;
    // 0x497870: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x49786Cu, 0x497874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497874u;
label_497874:
    // 0x497874: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497874u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497878: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49787c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49787cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497880: 0x0  nop
    ctx->pc = 0x497880u;
    // NOP
    // 0x497884: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497884u;
    {
        const bool branch_taken_0x497884 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497884) {
            ctx->pc = 0x497888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497884u;
            // 0x497888: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49788Cu;
            goto label_49788c;
        }
    }
    ctx->pc = 0x49788Cu;
label_49788c:
    // 0x49788c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49788cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497890: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497890u;
    SET_GPR_U32(ctx, 31, 0x497898u);
    ctx->pc = 0x497894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497890u;
    // 0x497894: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497890u, 0x497898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497898u;
label_497898:
    // 0x497898: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x497898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x49789c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x49789cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4978a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4978a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4978a4: 0x0  nop
    ctx->pc = 0x4978a4u;
    // NOP
    // 0x4978a8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4978a8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4978ac:
    // 0x4978ac: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4978acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4978b0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4978b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4978b4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4978b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4978b8: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x4978B8u;
    {
        const bool branch_taken_0x4978b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4978BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4978B8u;
        // 0x4978bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4978b8) {
            ctx->pc = 0x497AC4u;
            goto label_497ac4;
        }
    }
    ctx->pc = 0x4978C0u;
    // 0x4978c0: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x4978c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4978c4: 0x1082007b  beq         $a0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x4978C4u;
    {
        const bool branch_taken_0x4978c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4978C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4978C4u;
        // 0x4978c8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4978c4) {
            ctx->pc = 0x497AB4u;
            goto label_497ab4;
        }
    }
    ctx->pc = 0x4978CCu;
    // 0x4978cc: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4978ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4978d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4978d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4978d4: 0x10640077  beq         $v1, $a0, . + 4 + (0x77 << 2)
    ctx->pc = 0x4978D4u;
    {
        const bool branch_taken_0x4978d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4978D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4978D4u;
        // 0x4978d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4978d4) {
            ctx->pc = 0x497AB4u;
            goto label_497ab4;
        }
    }
    ctx->pc = 0x4978DCu;
    // 0x4978dc: 0xc125c62  jal         func_497188
    ctx->pc = 0x4978DCu;
    SET_GPR_U32(ctx, 31, 0x4978E4u);
    ctx->pc = 0x4978E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4978DCu;
    // 0x4978e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x497188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x497188u, 0x4978DCu, 0x4978E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4978E4u;
label_4978e4:
    // 0x4978e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4978E4u;
    {
        const bool branch_taken_0x4978e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4978E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4978E4u;
        // 0x4978e8: 0x27b00150  addiu       $s0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4978e4) {
            ctx->pc = 0x497914u;
            goto label_497914;
        }
    }
    ctx->pc = 0x4978ECu;
    // 0x4978ec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4978ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4978f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4978f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4978f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4978f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4978f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4978f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4978fc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x4978fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x497900: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497904: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497904u;
    SET_GPR_U32(ctx, 31, 0x49790Cu);
    ctx->pc = 0x497908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497904u;
    // 0x497908: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497904u, 0x49790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49790Cu;
label_49790c:
    // 0x49790c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x49790Cu;
    {
        const bool branch_taken_0x49790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49790Cu;
        // 0x497910: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49790c) {
            ctx->pc = 0x497958u;
            goto label_497958;
        }
    }
    ctx->pc = 0x497914u;
label_497914:
    // 0x497914: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x497914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x497918: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x497918u;
    {
        const bool branch_taken_0x497918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497918u;
        // 0x49791c: 0x2ae2fffb  slti        $v0, $s7, -0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4294967291) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x497918) {
            ctx->pc = 0x497990u;
            goto label_497990;
        }
    }
    ctx->pc = 0x497920u;
    // 0x497920: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x497920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x497924: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x497924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x497928: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497928u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49792c: 0x10640017  beq         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x49792Cu;
    {
        const bool branch_taken_0x49792c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x497930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49792Cu;
        // 0x497930: 0x27b00150  addiu       $s0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49792c) {
            ctx->pc = 0x49798Cu;
            goto label_49798c;
        }
    }
    ctx->pc = 0x497934u;
    // 0x497934: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49793c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x49793cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497940: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497940u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497944: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x497944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x497948: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49794c: 0xc125474  jal         func_4951D0
    ctx->pc = 0x49794Cu;
    SET_GPR_U32(ctx, 31, 0x497954u);
    ctx->pc = 0x497950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49794Cu;
    // 0x497950: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x49794Cu, 0x497954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497954u;
label_497954:
    // 0x497954: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x497954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_497958:
    // 0x497958: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497958u;
    SET_GPR_U32(ctx, 31, 0x497960u);
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497958u, 0x497960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497960u;
label_497960:
    // 0x497960: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497960u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497964: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497968: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497968u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49796c: 0x0  nop
    ctx->pc = 0x49796cu;
    // NOP
    // 0x497970: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497970u;
    {
        const bool branch_taken_0x497970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497970) {
            ctx->pc = 0x497974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497970u;
            // 0x497974: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497978u;
            goto label_497978;
        }
    }
    ctx->pc = 0x497978u;
label_497978:
    // 0x497978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49797c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x49797Cu;
    SET_GPR_U32(ctx, 31, 0x497984u);
    ctx->pc = 0x497980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49797Cu;
    // 0x497980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x49797Cu, 0x497984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497984u;
label_497984:
    // 0x497984: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x497984u;
    {
        const bool branch_taken_0x497984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497984u;
        // 0x497988: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497984) {
            ctx->pc = 0x497A3Cu;
            goto label_497a3c;
        }
    }
    ctx->pc = 0x49798Cu;
label_49798c:
    // 0x49798c: 0x2ae2fffb  slti        $v0, $s7, -0x5
    ctx->pc = 0x49798cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4294967291) ? 1 : 0);
label_497990:
    // 0x497990: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x497990u;
    {
        const bool branch_taken_0x497990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497990u;
        // 0x497994: 0x27b00150  addiu       $s0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497990) {
            ctx->pc = 0x497A38u;
            goto label_497a38;
        }
    }
    ctx->pc = 0x497998u;
    // 0x497998: 0x2ae2fff4  slti        $v0, $s7, -0xC
    ctx->pc = 0x497998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4294967284) ? 1 : 0);
    // 0x49799c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x49799Cu;
    {
        const bool branch_taken_0x49799c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4979A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49799Cu;
        // 0x4979a0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49799c) {
            ctx->pc = 0x4979ECu;
            goto label_4979ec;
        }
    }
    ctx->pc = 0x4979A4u;
    // 0x4979a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4979a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4979a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4979a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4979ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4979acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4979b0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x4979b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4979b4: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4979B4u;
    SET_GPR_U32(ctx, 31, 0x4979BCu);
    ctx->pc = 0x4979B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4979B4u;
    // 0x4979b8: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4979B4u, 0x4979BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4979BCu;
label_4979bc:
    // 0x4979bc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x4979bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x4979c0: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x4979C0u;
    SET_GPR_U32(ctx, 31, 0x4979C8u);
    ctx->pc = 0x4979C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4979C0u;
    // 0x4979c4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x4979C0u, 0x4979C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4979C8u;
label_4979c8:
    // 0x4979c8: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x4979c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4979cc: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x4979ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4979d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4979d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4979d4: 0x0  nop
    ctx->pc = 0x4979d4u;
    // NOP
    // 0x4979d8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4979D8u;
    {
        const bool branch_taken_0x4979d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4979d8) {
            ctx->pc = 0x4979DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4979D8u;
            // 0x4979dc: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4979E0u;
            goto label_4979e0;
        }
    }
    ctx->pc = 0x4979E0u;
label_4979e0:
    // 0x4979e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4979e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4979e4: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4979E4u;
    SET_GPR_U32(ctx, 31, 0x4979ECu);
    ctx->pc = 0x4979E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4979E4u;
    // 0x4979e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4979E4u, 0x4979ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4979ECu;
label_4979ec:
    // 0x4979ec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4979ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4979f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4979f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4979f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4979f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4979f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4979f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4979fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4979fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x497a00: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497A00u;
    SET_GPR_U32(ctx, 31, 0x497A08u);
    ctx->pc = 0x497A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497A00u;
    // 0x497a04: 0x2407000d  addiu       $a3, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497A00u, 0x497A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497A08u;
label_497a08:
    // 0x497a08: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497a08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x497a0c: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497A0Cu;
    SET_GPR_U32(ctx, 31, 0x497A14u);
    ctx->pc = 0x497A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497A0Cu;
    // 0x497a10: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497A0Cu, 0x497A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497A14u;
label_497a14:
    // 0x497a14: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497a14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497a18: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497a1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497a1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497a20: 0x0  nop
    ctx->pc = 0x497a20u;
    // NOP
    // 0x497a24: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497A24u;
    {
        const bool branch_taken_0x497a24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497a24) {
            ctx->pc = 0x497A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497A24u;
            // 0x497a28: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497A2Cu;
            goto label_497a2c;
        }
    }
    ctx->pc = 0x497A2Cu;
label_497a2c:
    // 0x497a2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497a30: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497A30u;
    SET_GPR_U32(ctx, 31, 0x497A38u);
    ctx->pc = 0x497A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497A30u;
    // 0x497a34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497A30u, 0x497A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497A38u;
label_497a38:
    // 0x497a38: 0x92620225  lbu         $v0, 0x225($s3)
    ctx->pc = 0x497a38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
label_497a3c:
    // 0x497a3c: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x497a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x497a40: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x497a40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x497a44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x497A44u;
    {
        const bool branch_taken_0x497a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497A44u;
        // 0x497a48: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497a44) {
            ctx->pc = 0x497A54u;
            goto label_497a54;
        }
    }
    ctx->pc = 0x497A4Cu;
    // 0x497a4c: 0x13c20015  beq         $fp, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x497A4Cu;
    {
        const bool branch_taken_0x497a4c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x497A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497A4Cu;
        // 0x497a50: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x497a4c) {
            ctx->pc = 0x497AA4u;
            goto label_497aa4;
        }
    }
    ctx->pc = 0x497A54u;
label_497a54:
    // 0x497a54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497a5c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x497a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497a60: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497a60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497a64: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x497a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x497a68: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497A68u;
    SET_GPR_U32(ctx, 31, 0x497A70u);
    ctx->pc = 0x497A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497A68u;
    // 0x497a6c: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497A68u, 0x497A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497A70u;
label_497a70:
    // 0x497a70: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497a70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x497a74: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497A74u;
    SET_GPR_U32(ctx, 31, 0x497A7Cu);
    ctx->pc = 0x497A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497A74u;
    // 0x497a78: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497A74u, 0x497A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497A7Cu;
label_497a7c:
    // 0x497a7c: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497a7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497a80: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497a84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497a84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497a88: 0x0  nop
    ctx->pc = 0x497a88u;
    // NOP
    // 0x497a8c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497A8Cu;
    {
        const bool branch_taken_0x497a8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497a8c) {
            ctx->pc = 0x497A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497A8Cu;
            // 0x497a90: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497A94u;
            goto label_497a94;
        }
    }
    ctx->pc = 0x497A94u;
label_497a94:
    // 0x497a94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497a98: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497A98u;
    SET_GPR_U32(ctx, 31, 0x497AA0u);
    ctx->pc = 0x497A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497A98u;
    // 0x497a9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497A98u, 0x497AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497AA0u;
label_497aa0:
    // 0x497aa0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497aa0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_497aa4:
    // 0x497aa4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x497aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497aa8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497aa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497aac: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x497AACu;
    {
        const bool branch_taken_0x497aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497AACu;
        // 0x497ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497aac) {
            ctx->pc = 0x497B60u;
            goto label_497b60;
        }
    }
    ctx->pc = 0x497AB4u;
label_497ab4:
    // 0x497ab4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x497ab4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x497ab8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x497ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497abc: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x497ABCu;
    {
        const bool branch_taken_0x497abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x497AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497ABCu;
        // 0x497ac0: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497abc) {
            ctx->pc = 0x497B40u;
            goto label_497b40;
        }
    }
    ctx->pc = 0x497AC4u;
label_497ac4:
    // 0x497ac4: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x497ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497ac8: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x497ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x497acc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497ad4: 0x34a538e3  ori         $a1, $a1, 0x38E3
    ctx->pc = 0x497ad4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    // 0x497ad8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497ad8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497adc: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x497adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x497ae0: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497AE0u;
    SET_GPR_U32(ctx, 31, 0x497AE8u);
    ctx->pc = 0x497AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497AE0u;
    // 0x497ae4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497AE0u, 0x497AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497AE8u;
label_497ae8:
    // 0x497ae8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x497ae8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x497aec: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497AECu;
    SET_GPR_U32(ctx, 31, 0x497AF4u);
    ctx->pc = 0x497AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497AECu;
    // 0x497af0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497AECu, 0x497AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497AF4u;
label_497af4:
    // 0x497af4: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497af4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497af8: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497afc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497afcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497b00: 0x0  nop
    ctx->pc = 0x497b00u;
    // NOP
    // 0x497b04: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497B04u;
    {
        const bool branch_taken_0x497b04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497b04) {
            ctx->pc = 0x497B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497B04u;
            // 0x497b08: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497B0Cu;
            goto label_497b0c;
        }
    }
    ctx->pc = 0x497B0Cu;
label_497b0c:
    // 0x497b0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497b10: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497B10u;
    SET_GPR_U32(ctx, 31, 0x497B18u);
    ctx->pc = 0x497B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497B10u;
    // 0x497b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497B10u, 0x497B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497B18u;
label_497b18:
    // 0x497b18: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x497b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x497b1c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497b1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497b20: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497b24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497b28: 0x34a538e3  ori         $a1, $a1, 0x38E3
    ctx->pc = 0x497b28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    // 0x497b2c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x497b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497b30: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497B30u;
    SET_GPR_U32(ctx, 31, 0x497B38u);
    ctx->pc = 0x497B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497B30u;
    // 0x497b34: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497B30u, 0x497B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497B38u;
label_497b38:
    // 0x497b38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x497B38u;
    {
        const bool branch_taken_0x497b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497B38u;
        // 0x497b3c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497b38) {
            ctx->pc = 0x497B70u;
            goto label_497b70;
        }
    }
    ctx->pc = 0x497B40u;
label_497b40:
    // 0x497b40: 0x54620018  bnel        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x497B40u;
    {
        const bool branch_taken_0x497b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x497b40) {
            ctx->pc = 0x497B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497B40u;
            // 0x497b44: 0x8e82031c  lw          $v0, 0x31C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497BA4u;
            goto label_497ba4;
        }
    }
    ctx->pc = 0x497B48u;
    // 0x497b48: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x497b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497b4c: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x497b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x497b50: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497b50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497b54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497b54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497b58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497b5c: 0x34a538e3  ori         $a1, $a1, 0x38E3
    ctx->pc = 0x497b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
label_497b60:
    // 0x497b60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x497b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x497b64: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497B64u;
    SET_GPR_U32(ctx, 31, 0x497B6Cu);
    ctx->pc = 0x497B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497B64u;
    // 0x497b68: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497B64u, 0x497B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497B6Cu;
label_497b6c:
    // 0x497b6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x497b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_497b70:
    // 0x497b70: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497B70u;
    SET_GPR_U32(ctx, 31, 0x497B78u);
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497B70u, 0x497B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497B78u;
label_497b78:
    // 0x497b78: 0x4600a300  add.s       $f12, $f20, $f0
    ctx->pc = 0x497b78u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497b7c: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497b80: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x497b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497b84: 0x0  nop
    ctx->pc = 0x497b84u;
    // NOP
    // 0x497b88: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497B88u;
    {
        const bool branch_taken_0x497b88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497b88) {
            ctx->pc = 0x497B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497B88u;
            // 0x497b8c: 0xe7ac013c  swc1        $f12, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497B90u;
            goto label_497b90;
        }
    }
    ctx->pc = 0x497B90u;
label_497b90:
    // 0x497b90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x497b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497b94: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497B94u;
    SET_GPR_U32(ctx, 31, 0x497B9Cu);
    ctx->pc = 0x497B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497B94u;
    // 0x497b98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497B94u, 0x497B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497B9Cu;
label_497b9c:
    // 0x497b9c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x497B9Cu;
    {
        const bool branch_taken_0x497b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x497b9c) {
            ctx->pc = 0x497C48u;
            goto label_497c48;
        }
    }
    ctx->pc = 0x497BA4u;
label_497ba4:
    // 0x497ba4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x497ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x497ba8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497ba8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x497bac: 0x14640026  bne         $v1, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x497BACu;
    {
        const bool branch_taken_0x497bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x497BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497BACu;
        // 0x497bb0: 0x27b00150  addiu       $s0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497bac) {
            ctx->pc = 0x497C48u;
            goto label_497c48;
        }
    }
    ctx->pc = 0x497BB4u;
    // 0x497bb4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497bb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497bbc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x497bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497bc0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497bc0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497bc4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x497bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x497bc8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497bcc: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497BCCu;
    SET_GPR_U32(ctx, 31, 0x497BD4u);
    ctx->pc = 0x497BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497BCCu;
    // 0x497bd0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497BCCu, 0x497BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497BD4u;
label_497bd4:
    // 0x497bd4: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497BD4u;
    SET_GPR_U32(ctx, 31, 0x497BDCu);
    ctx->pc = 0x497BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497BD4u;
    // 0x497bd8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497BD4u, 0x497BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497BDCu;
label_497bdc:
    // 0x497bdc: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x497bdcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497be0: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497be4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x497be4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497be8: 0x0  nop
    ctx->pc = 0x497be8u;
    // NOP
    // 0x497bec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497BECu;
    {
        const bool branch_taken_0x497bec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497bec) {
            ctx->pc = 0x497BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497BECu;
            // 0x497bf0: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497BF4u;
            goto label_497bf4;
        }
    }
    ctx->pc = 0x497BF4u;
label_497bf4:
    // 0x497bf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497bf8: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497BF8u;
    SET_GPR_U32(ctx, 31, 0x497C00u);
    ctx->pc = 0x497BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497BF8u;
    // 0x497bfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497BF8u, 0x497C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C00u;
label_497c00:
    // 0x497c00: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497c00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497c04: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x497c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c08: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x497c08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x497c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x497c14: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497C14u;
    SET_GPR_U32(ctx, 31, 0x497C1Cu);
    ctx->pc = 0x497C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C14u;
    // 0x497c18: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497C14u, 0x497C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C1Cu;
label_497c1c:
    // 0x497c1c: 0xc127a9e  jal         func_49EA78
    ctx->pc = 0x497C1Cu;
    SET_GPR_U32(ctx, 31, 0x497C24u);
    ctx->pc = 0x497C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C1Cu;
    // 0x497c20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA78u, 0x497C1Cu, 0x497C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C24u;
label_497c24:
    // 0x497c24: 0x4600a300  add.s       $f12, $f20, $f0
    ctx->pc = 0x497c24u;
    ctx->f[12] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x497c28: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x497c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x497c2c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x497c2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x497c30: 0x0  nop
    ctx->pc = 0x497c30u;
    // NOP
    // 0x497c34: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x497C34u;
    {
        const bool branch_taken_0x497c34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x497c34) {
            ctx->pc = 0x497C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497C34u;
            // 0x497c38: 0xe7ac013c  swc1        $f12, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x497C3Cu;
            goto label_497c3c;
        }
    }
    ctx->pc = 0x497C3Cu;
label_497c3c:
    // 0x497c3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x497c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c40: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497C40u;
    SET_GPR_U32(ctx, 31, 0x497C48u);
    ctx->pc = 0x497C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C40u;
    // 0x497c44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497C40u, 0x497C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C48u;
label_497c48:
    // 0x497c48: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x497C48u;
    SET_GPR_U32(ctx, 31, 0x497C50u);
    ctx->pc = 0x497C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C48u;
    // 0x497c4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x497C48u, 0x497C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C50u;
label_497c50:
    // 0x497c50: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x497c50u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c54: 0x12c00038  beqz        $s6, . + 4 + (0x38 << 2)
    ctx->pc = 0x497C54u;
    {
        const bool branch_taken_0x497c54 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x497C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497C54u;
        // 0x497c58: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497c54) {
            ctx->pc = 0x497D38u;
            goto label_497d38;
        }
    }
    ctx->pc = 0x497C5Cu;
label_497c5c:
    // 0x497c5c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c60: 0x2450ce80  addiu       $s0, $v0, -0x3180
    ctx->pc = 0x497c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x497c64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x497c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c68: 0xc15db86  jal         func_576E18
    ctx->pc = 0x497C68u;
    SET_GPR_U32(ctx, 31, 0x497C70u);
    ctx->pc = 0x497C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C68u;
    // 0x497c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x497C68u, 0x497C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C70u;
label_497c70:
    // 0x497c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x497c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x497c74: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x497C74u;
    {
        const bool branch_taken_0x497c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x497C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497C74u;
        // 0x497c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497c74) {
            ctx->pc = 0x497CC4u;
            goto label_497cc4;
        }
    }
    ctx->pc = 0x497C7Cu;
    // 0x497c7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c80: 0xc15db86  jal         func_576E18
    ctx->pc = 0x497C80u;
    SET_GPR_U32(ctx, 31, 0x497C88u);
    ctx->pc = 0x497C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C80u;
    // 0x497c84: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x497C80u, 0x497C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497C88u;
label_497c88:
    // 0x497c88: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x497c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x497c8c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x497C8Cu;
    {
        const bool branch_taken_0x497c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x497C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497C8Cu;
        // 0x497c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497c8c) {
            ctx->pc = 0x497CC4u;
            goto label_497cc4;
        }
    }
    ctx->pc = 0x497C94u;
    // 0x497c94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497c98: 0xc15db86  jal         func_576E18
    ctx->pc = 0x497C98u;
    SET_GPR_U32(ctx, 31, 0x497CA0u);
    ctx->pc = 0x497C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497C98u;
    // 0x497c9c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x497C98u, 0x497CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497CA0u;
label_497ca0:
    // 0x497ca0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x497ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497ca4: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x497CA4u;
    {
        const bool branch_taken_0x497ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x497CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497CA4u;
        // 0x497ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ca4) {
            ctx->pc = 0x497CC4u;
            goto label_497cc4;
        }
    }
    ctx->pc = 0x497CACu;
    // 0x497cac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497cb0: 0xc15db86  jal         func_576E18
    ctx->pc = 0x497CB0u;
    SET_GPR_U32(ctx, 31, 0x497CB8u);
    ctx->pc = 0x497CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497CB0u;
    // 0x497cb4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x497CB0u, 0x497CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497CB8u;
label_497cb8:
    // 0x497cb8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x497cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x497cbc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x497CBCu;
    {
        const bool branch_taken_0x497cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x497cbc) {
            ctx->pc = 0x497CE0u;
            goto label_497ce0;
        }
    }
    ctx->pc = 0x497CC4u;
label_497cc4:
    // 0x497cc4: 0x3bc7005e  xori        $a3, $fp, 0x5E
    ctx->pc = 0x497cc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)94);
    // 0x497cc8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x497cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x497ccc: 0x2444ce80  addiu       $a0, $v0, -0x3180
    ctx->pc = 0x497cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x497cd0: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x497cd0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x497cd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497cd8: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x497CD8u;
    SET_GPR_U32(ctx, 31, 0x497CE0u);
    ctx->pc = 0x497CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497CD8u;
    // 0x497cdc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x497CD8u, 0x497CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497CE0u;
label_497ce0:
    // 0x497ce0: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
    ctx->pc = 0x497CE0u;
    {
        const bool branch_taken_0x497ce0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x497CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497CE0u;
        // 0x497ce4: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ce0) {
            ctx->pc = 0x497D38u;
            goto label_497d38;
        }
    }
    ctx->pc = 0x497CE8u;
    // 0x497ce8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497cec: 0x2444ce80  addiu       $a0, $v0, -0x3180
    ctx->pc = 0x497cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x497cf0: 0xc15db86  jal         func_576E18
    ctx->pc = 0x497CF0u;
    SET_GPR_U32(ctx, 31, 0x497CF8u);
    ctx->pc = 0x497CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497CF0u;
    // 0x497cf4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x497CF0u, 0x497CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497CF8u;
label_497cf8:
    // 0x497cf8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x497cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x497cfc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x497CFCu;
    {
        const bool branch_taken_0x497cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x497D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497CFCu;
        // 0x497d00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497cfc) {
            ctx->pc = 0x497D10u;
            goto label_497d10;
        }
    }
    ctx->pc = 0x497D04u;
    // 0x497d04: 0xc177d28  jal         func_5DF4A0
    ctx->pc = 0x497D04u;
    SET_GPR_U32(ctx, 31, 0x497D0Cu);
    ctx->pc = 0x497D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497D04u;
    // 0x497d08: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF4A0u, 0x497D04u, 0x497D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497D0Cu;
label_497d0c:
    // 0x497d0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x497d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_497d10:
    // 0x497d10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497d14: 0xc174c16  jal         func_5D3058
    ctx->pc = 0x497D14u;
    SET_GPR_U32(ctx, 31, 0x497D1Cu);
    ctx->pc = 0x497D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497D14u;
    // 0x497d18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3058u, 0x497D14u, 0x497D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497D1Cu;
label_497d1c:
    // 0x497d1c: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x497d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x497d20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x497D20u;
    {
        const bool branch_taken_0x497d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x497D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497D20u;
        // 0x497d24: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497d20) {
            ctx->pc = 0x497D3Cu;
            goto label_497d3c;
        }
    }
    ctx->pc = 0x497D28u;
    // 0x497d28: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x497d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x497d2c: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x497d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x497d30: 0xc16c330  jal         func_5B0CC0
    ctx->pc = 0x497D30u;
    SET_GPR_U32(ctx, 31, 0x497D38u);
    ctx->pc = 0x497D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497D30u;
    // 0x497d34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0CC0u, 0x497D30u, 0x497D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497D38u;
label_497d38:
    // 0x497d38: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x497d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_497d3c:
    // 0x497d3c: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x497d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x497d40: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x497d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x497d44: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x497d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x497d48: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x497d48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x497d4c: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x497d4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x497d50: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x497d50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x497d54: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x497d54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x497d58: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x497d58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x497d5c: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x497d5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x497d60: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x497d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x497d64: 0xc7b50228  lwc1        $f21, 0x228($sp)
    ctx->pc = 0x497d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x497d68: 0xc7b40220  lwc1        $f20, 0x220($sp)
    ctx->pc = 0x497d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x497d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x497D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x497D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497D6Cu;
        // 0x497d70: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x497D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x497D74u;
    // 0x497d74: 0x0  nop
    ctx->pc = 0x497d74u;
    // NOP
}
