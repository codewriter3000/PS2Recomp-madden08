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

// Function: FUN_006808e8
// Address: 0x6808e8 - 0x680a80
void FUN_006808e8_0x6808e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006808e8_0x6808e8");
#endif

    switch (ctx->pc) {
        case 0x680904u: goto label_680904;
        case 0x68090cu: goto label_68090c;
        case 0x68097cu: goto label_68097c;
        case 0x68098cu: goto label_68098c;
        case 0x6809a0u: goto label_6809a0;
        default: break;
    }

    ctx->pc = 0x6808e8u;

    // 0x6808e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6808e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6808ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6808ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6808f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6808f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6808f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6808f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6808f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6808f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6808fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6808FCu;
    SET_GPR_U32(ctx, 31, 0x680904u);
    ctx->pc = 0x680900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6808FCu;
    // 0x680900: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6808FCu, 0x680904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680904u;
label_680904:
    // 0x680904: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x680904u;
    SET_GPR_U32(ctx, 31, 0x68090Cu);
    ctx->pc = 0x680908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680904u;
    // 0x680908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x680904u, 0x68090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68090Cu;
label_68090c:
    // 0x68090c: 0x54500058  bnel        $v0, $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x68090Cu;
    {
        const bool branch_taken_0x68090c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x68090c) {
            ctx->pc = 0x680910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68090Cu;
            // 0x680910: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A70u;
            goto label_680a70;
        }
    }
    ctx->pc = 0x680914u;
    // 0x680914: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680918: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x680918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x68091c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x68091cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x680920: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x680920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x680924: 0x50400052  beql        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x680924u;
    {
        const bool branch_taken_0x680924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x680924) {
            ctx->pc = 0x680928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680924u;
            // 0x680928: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A70u;
            goto label_680a70;
        }
    }
    ctx->pc = 0x68092Cu;
    // 0x68092c: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x68092cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x680930: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x680930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x680934: 0x5040004e  beql        $v0, $zero, . + 4 + (0x4E << 2)
    ctx->pc = 0x680934u;
    {
        const bool branch_taken_0x680934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x680934) {
            ctx->pc = 0x680938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680934u;
            // 0x680938: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A70u;
            goto label_680a70;
        }
    }
    ctx->pc = 0x68093Cu;
    // 0x68093c: 0x90620065  lbu         $v0, 0x65($v1)
    ctx->pc = 0x68093cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x680940: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x680940u;
    {
        const bool branch_taken_0x680940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680940) {
            ctx->pc = 0x680944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680940u;
            // 0x680944: 0xa2200009  sb          $zero, 0x9($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680A60u;
            goto label_680a60;
        }
    }
    ctx->pc = 0x680948u;
    // 0x680948: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x680948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68094c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x68094cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x680950: 0xa0650065  sb          $a1, 0x65($v1)
    ctx->pc = 0x680950u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 5));
    // 0x680954: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x680954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x680958: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68095c: 0xa0450063  sb          $a1, 0x63($v0)
    ctx->pc = 0x68095cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 99), (uint8_t)GPR_U32(ctx, 5));
    // 0x680960: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x680960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x680964: 0x54640010  bnel        $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x680964u;
    {
        const bool branch_taken_0x680964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x680964) {
            ctx->pc = 0x680968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680964u;
            // 0x680968: 0x9222000a  lbu         $v0, 0xA($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6809A8u;
            goto label_6809a8;
        }
    }
    ctx->pc = 0x68096Cu;
    // 0x68096c: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x68096cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x680970: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x680974: 0xc1a076a  jal         func_681DA8
    ctx->pc = 0x680974u;
    SET_GPR_U32(ctx, 31, 0x68097Cu);
    ctx->pc = 0x681DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681DA8u, 0x680974u, 0x68097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68097Cu;
label_68097c:
    // 0x68097c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x68097cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x680980: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x680984: 0xc1a0786  jal         func_681E18
    ctx->pc = 0x680984u;
    SET_GPR_U32(ctx, 31, 0x68098Cu);
    ctx->pc = 0x681E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E18u, 0x680984u, 0x68098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68098Cu;
label_68098c:
    // 0x68098c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x68098cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x680990: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x680990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x680994: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x680994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x680998: 0xc1a0796  jal         func_681E58
    ctx->pc = 0x680998u;
    SET_GPR_U32(ctx, 31, 0x6809A0u);
    ctx->pc = 0x681E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E58u, 0x680998u, 0x6809A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6809A0u;
label_6809a0:
    // 0x6809a0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6809A0u;
    {
        const bool branch_taken_0x6809a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6809A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6809A0u;
        // 0x6809a4: 0xa2200009  sb          $zero, 0x9($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6809a0) {
            ctx->pc = 0x680A60u;
            goto label_680a60;
        }
    }
    ctx->pc = 0x6809A8u;
label_6809a8:
    // 0x6809a8: 0x9223000b  lbu         $v1, 0xB($s1)
    ctx->pc = 0x6809a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x6809ac: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x6809acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6809b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6809b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6809b4: 0x92250009  lbu         $a1, 0x9($s1)
    ctx->pc = 0x6809b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x6809b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6809b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6809bc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6809bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6809c0: 0x0  nop
    ctx->pc = 0x6809c0u;
    // NOP
    // 0x6809c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6809c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6809c8: 0x3c0142ad  lui         $at, 0x42AD
    ctx->pc = 0x6809c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17069 << 16));
    // 0x6809cc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6809ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6809d0: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6809d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6809d4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x6809d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6809d8: 0x0  nop
    ctx->pc = 0x6809d8u;
    // NOP
    // 0x6809dc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6809dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6809e0: 0x3c013b81  lui         $at, 0x3B81
    ctx->pc = 0x6809e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15233 << 16));
    // 0x6809e4: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x6809e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x6809e8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6809e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6809ec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x6809ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6809f0: 0x0  nop
    ctx->pc = 0x6809f0u;
    // NOP
    // 0x6809f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6809f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6809f8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6809f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6809fc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6809fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x680a00: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x680a00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680a04: 0x0  nop
    ctx->pc = 0x680a04u;
    // NOP
    // 0x680a08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x680a08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x680a0c: 0x3c014205  lui         $at, 0x4205
    ctx->pc = 0x680a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16901 << 16));
    // 0x680a10: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x680a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x680a14: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x680a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x680a18: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x680a18u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x680a1c: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680a20: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x680a20u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x680a24: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x680a24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x680a28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x680a28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x680a2c: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x680a2cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x680a30: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x680a30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x680a34: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x680a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x680a38: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x680a38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x680a3c: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x680a3cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
    // 0x680a40: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x680a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x680a44: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x680a44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x680a48: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x680a48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x680a4c: 0xe443000c  swc1        $f3, 0xC($v0)
    ctx->pc = 0x680a4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x680a50: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x680a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x680a54: 0xe4420010  swc1        $f2, 0x10($v0)
    ctx->pc = 0x680a54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x680a58: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x680a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x680a5c: 0xa2200009  sb          $zero, 0x9($s1)
    ctx->pc = 0x680a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
label_680a60:
    // 0x680a60: 0xa220000a  sb          $zero, 0xA($s1)
    ctx->pc = 0x680a60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a64: 0xa220000b  sb          $zero, 0xB($s1)
    ctx->pc = 0x680a64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a68: 0xa2200008  sb          $zero, 0x8($s1)
    ctx->pc = 0x680a68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x680a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x680a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_680a70:
    // 0x680a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x680a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x680a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680a78: 0x3e00008  jr          $ra
    ctx->pc = 0x680A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680A78u;
        // 0x680a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680A80u;
}
