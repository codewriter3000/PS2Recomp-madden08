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

// Function: sub_007328C8
// Address: 0x7328c8 - 0x732f18
void sub_007328C8_0x7328c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007328C8_0x7328c8");
#endif

    switch (ctx->pc) {
        case 0x732904u: goto label_732904;
        case 0x732970u: goto label_732970;
        case 0x73297cu: goto label_73297c;
        case 0x7329acu: goto label_7329ac;
        case 0x732ac8u: goto label_732ac8;
        case 0x732ae4u: goto label_732ae4;
        case 0x732af8u: goto label_732af8;
        case 0x732b28u: goto label_732b28;
        case 0x732c44u: goto label_732c44;
        case 0x732c58u: goto label_732c58;
        case 0x732c60u: goto label_732c60;
        case 0x732c68u: goto label_732c68;
        case 0x732c80u: goto label_732c80;
        case 0x732c90u: goto label_732c90;
        case 0x732d7cu: goto label_732d7c;
        case 0x732dd8u: goto label_732dd8;
        case 0x732e2cu: goto label_732e2c;
        case 0x732e48u: goto label_732e48;
        case 0x732ea4u: goto label_732ea4;
        default: break;
    }

    ctx->pc = 0x7328c8u;

    // 0x7328c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7328c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7328cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7328ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7328d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7328d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7328d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7328d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7328d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7328d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7328dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7328dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7328e0: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x7328e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x7328e4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7328e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7328e8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7328E8u;
    {
        const bool branch_taken_0x7328e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7328ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7328E8u;
        // 0x7328ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7328e8) {
            ctx->pc = 0x73295Cu;
            goto label_73295c;
        }
    }
    ctx->pc = 0x7328F0u;
    // 0x7328f0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x7328f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7328f4: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x7328F4u;
    {
        const bool branch_taken_0x7328f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7328f4) {
            ctx->pc = 0x7328F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7328F4u;
            // 0x7328f8: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x732960u;
            goto label_732960;
        }
    }
    ctx->pc = 0x7328FCu;
    // 0x7328fc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x7328FCu;
    SET_GPR_U32(ctx, 31, 0x732904u);
    ctx->pc = 0x732900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7328FCu;
    // 0x732900: 0x26440024  addiu       $a0, $s2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x7328FCu, 0x732904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732904u;
label_732904:
    // 0x732904: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x732904u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x732908: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x732908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x73290c: 0x10400116  beqz        $v0, . + 4 + (0x116 << 2)
    ctx->pc = 0x73290Cu;
    {
        const bool branch_taken_0x73290c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73290Cu;
        // 0x732910: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73290c) {
            ctx->pc = 0x732D68u;
            goto label_732d68;
        }
    }
    ctx->pc = 0x732914u;
    // 0x732914: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x732914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x732918: 0x24429cf0  addiu       $v0, $v0, -0x6310
    ctx->pc = 0x732918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941936));
    // 0x73291c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73291cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732920: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732924: 0x800008  jr          $a0
    ctx->pc = 0x732924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73292Cu: goto label_73292c;
            case 0x732934u: goto label_732934;
            case 0x73293Cu: goto label_73293c;
            case 0x732944u: goto label_732944;
            case 0x732950u: goto label_732950;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732924u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73292Cu;
label_73292c:
    // 0x73292c: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x73292Cu;
    {
        const bool branch_taken_0x73292c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73292Cu;
        // 0x732930: 0x24102001  addiu       $s0, $zero, 0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8193));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73292c) {
            ctx->pc = 0x732D68u;
            goto label_732d68;
        }
    }
    ctx->pc = 0x732934u;
label_732934:
    // 0x732934: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x732934u;
    {
        const bool branch_taken_0x732934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732934u;
        // 0x732938: 0x24104001  addiu       $s0, $zero, 0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16385));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732934) {
            ctx->pc = 0x732D68u;
            goto label_732d68;
        }
    }
    ctx->pc = 0x73293Cu;
label_73293c:
    // 0x73293c: 0x1000010a  b           . + 4 + (0x10A << 2)
    ctx->pc = 0x73293Cu;
    {
        const bool branch_taken_0x73293c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73293Cu;
        // 0x732940: 0x34108001  ori         $s0, $zero, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73293c) {
            ctx->pc = 0x732D68u;
            goto label_732d68;
        }
    }
    ctx->pc = 0x732944u;
label_732944:
    // 0x732944: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x732944u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x732948: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x732948u;
    {
        const bool branch_taken_0x732948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732948u;
        // 0x73294c: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732948) {
            ctx->pc = 0x732D68u;
            goto label_732d68;
        }
    }
    ctx->pc = 0x732950u;
label_732950:
    // 0x732950: 0x3c100002  lui         $s0, 0x2
    ctx->pc = 0x732950u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
    // 0x732954: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x732954u;
    {
        const bool branch_taken_0x732954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732954u;
        // 0x732958: 0x36100001  ori         $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732954) {
            ctx->pc = 0x732D68u;
            goto label_732d68;
        }
    }
    ctx->pc = 0x73295Cu;
label_73295c:
    // 0x73295c: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x73295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_732960:
    // 0x732960: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x732960u;
    {
        const bool branch_taken_0x732960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732960) {
            ctx->pc = 0x732AC0u;
            goto label_732ac0;
        }
    }
    ctx->pc = 0x732968u;
    // 0x732968: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732968u;
    SET_GPR_U32(ctx, 31, 0x732970u);
    ctx->pc = 0x73296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732968u;
    // 0x73296c: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732968u, 0x732970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732970u;
label_732970:
    // 0x732970: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x732970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732974: 0xc186462  jal         func_619188
    ctx->pc = 0x732974u;
    SET_GPR_U32(ctx, 31, 0x73297Cu);
    ctx->pc = 0x732978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732974u;
    // 0x732978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619188u, 0x732974u, 0x73297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73297Cu;
label_73297c:
    // 0x73297c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x73297cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x732980: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x732980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x732984: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x732984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x732988: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x732988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x73298c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x73298cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x732990: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x732990u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x732994: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x732994u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x732998: 0x0  nop
    ctx->pc = 0x732998u;
    // NOP
    // 0x73299c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x73299Cu;
    {
        const bool branch_taken_0x73299c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73299c) {
            ctx->pc = 0x7329A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73299Cu;
            // 0x7329a0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7329A4u;
            goto label_7329a4;
        }
    }
    ctx->pc = 0x7329A4u;
label_7329a4:
    // 0x7329a4: 0xc186498  jal         func_619260
    ctx->pc = 0x7329A4u;
    SET_GPR_U32(ctx, 31, 0x7329ACu);
    ctx->pc = 0x7329A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7329A4u;
    // 0x7329a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619260u, 0x7329A4u, 0x7329ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7329ACu;
label_7329ac:
    // 0x7329ac: 0x86240bca  lh          $a0, 0xBCA($s1)
    ctx->pc = 0x7329acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3018)));
    // 0x7329b0: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x7329b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x7329b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7329b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7329b8: 0x36050004  ori         $a1, $s0, 0x4
    ctx->pc = 0x7329b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x7329bc: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x7329bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7329c0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7329C0u;
    {
        const bool branch_taken_0x7329c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7329c0) {
            ctx->pc = 0x7329C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7329C0u;
            // 0x7329c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7329C8u;
            goto label_7329c8;
        }
    }
    ctx->pc = 0x7329C8u;
label_7329c8:
    // 0x7329c8: 0xa2800b  movn        $s0, $a1, $v0
    ctx->pc = 0x7329c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x7329cc: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x7329ccu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7329d0: 0x1812  mflo        $v1
    ctx->pc = 0x7329d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7329d4: 0x2862005d  slti        $v0, $v1, 0x5D
    ctx->pc = 0x7329d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
    // 0x7329d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7329D8u;
    {
        const bool branch_taken_0x7329d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7329DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7329D8u;
        // 0x7329dc: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7329d8) {
            ctx->pc = 0x7329E8u;
            goto label_7329e8;
        }
    }
    ctx->pc = 0x7329E0u;
    // 0x7329e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7329E0u;
    {
        const bool branch_taken_0x7329e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7329E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7329E0u;
        // 0x7329e4: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7329e0) {
            ctx->pc = 0x732A00u;
            goto label_732a00;
        }
    }
    ctx->pc = 0x7329E8u;
label_7329e8:
    // 0x7329e8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x7329e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7329ec: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7329ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7329f0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7329F0u;
    {
        const bool branch_taken_0x7329f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7329f0) {
            ctx->pc = 0x7329F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7329F0u;
            // 0x7329f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7329F8u;
            goto label_7329f8;
        }
    }
    ctx->pc = 0x7329F8u;
label_7329f8:
    // 0x7329f8: 0x36030010  ori         $v1, $s0, 0x10
    ctx->pc = 0x7329f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x7329fc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x7329fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_732a00:
    // 0x732a00: 0x86240bcc  lh          $a0, 0xBCC($s1)
    ctx->pc = 0x732a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3020)));
    // 0x732a04: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x732a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732a08: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x732a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x732a0c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732A0Cu;
    {
        const bool branch_taken_0x732a0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x732a0c) {
            ctx->pc = 0x732A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732A0Cu;
            // 0x732a10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732A14u;
            goto label_732a14;
        }
    }
    ctx->pc = 0x732A14u;
label_732a14:
    // 0x732a14: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x732a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x732a18: 0x86230bd0  lh          $v1, 0xBD0($s1)
    ctx->pc = 0x732a18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3024)));
    // 0x732a1c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x732a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732a20: 0x36080020  ori         $t0, $s0, 0x20
    ctx->pc = 0x732a20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x732a24: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x732a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x732a28: 0x86220be4  lh          $v0, 0xBE4($s1)
    ctx->pc = 0x732a28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3044)));
    // 0x732a2c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x732a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732a30: 0x85001a  div         $zero, $a0, $a1
    ctx->pc = 0x732a30u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732a34: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x732a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x732a38: 0x2012  mflo        $a0
    ctx->pc = 0x732a38u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x732a3c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x732a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x732a40: 0x2884005a  slti        $a0, $a0, 0x5A
    ctx->pc = 0x732a40u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x732a44: 0x104800a  movz        $s0, $t0, $a0
    ctx->pc = 0x732a44u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
    // 0x732a48: 0x92270b30  lbu         $a3, 0xB30($s1)
    ctx->pc = 0x732a48u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x732a4c: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x732a4cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732a50: 0x1812  mflo        $v1
    ctx->pc = 0x732a50u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x732a54: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x732a54u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732a58: 0x2863005d  slti        $v1, $v1, 0x5D
    ctx->pc = 0x732a58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
    // 0x732a5c: 0x36050040  ori         $a1, $s0, 0x40
    ctx->pc = 0x732a5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x732a60: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x732a60u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x732a64: 0x36040080  ori         $a0, $s0, 0x80
    ctx->pc = 0x732a64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x732a68: 0x1012  mflo        $v0
    ctx->pc = 0x732a68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x732a6c: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x732a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x732a70: 0x10e60011  beq         $a3, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x732A70u;
    {
        const bool branch_taken_0x732a70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x732A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732A70u;
        // 0x732a74: 0x82800a  movz        $s0, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732a70) {
            ctx->pc = 0x732AB8u;
            goto label_732ab8;
        }
    }
    ctx->pc = 0x732A78u;
    // 0x732a78: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x732a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x732a7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x732A7Cu;
    {
        const bool branch_taken_0x732a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732A7Cu;
        // 0x732a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732a7c) {
            ctx->pc = 0x732A94u;
            goto label_732a94;
        }
    }
    ctx->pc = 0x732A84u;
    // 0x732a84: 0x50e2000e  beql        $a3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x732A84u;
    {
        const bool branch_taken_0x732a84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x732a84) {
            ctx->pc = 0x732A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732A84u;
            // 0x732a88: 0x36104000  ori         $s0, $s0, 0x4000 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732AC0u;
            goto label_732ac0;
        }
    }
    ctx->pc = 0x732A8Cu;
    // 0x732a8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x732A8Cu;
    {
        const bool branch_taken_0x732a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x732a8c) {
            ctx->pc = 0x732AC0u;
            goto label_732ac0;
        }
    }
    ctx->pc = 0x732A94u;
label_732a94:
    // 0x732a94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x732a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x732a98: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x732A98u;
    {
        const bool branch_taken_0x732a98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x732A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732A98u;
        // 0x732a9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732a98) {
            ctx->pc = 0x732AB0u;
            goto label_732ab0;
        }
    }
    ctx->pc = 0x732AA0u;
    // 0x732aa0: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x732AA0u;
    {
        const bool branch_taken_0x732aa0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x732AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732AA0u;
        // 0x732aa4: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732aa0) {
            ctx->pc = 0x732ABCu;
            goto label_732abc;
        }
    }
    ctx->pc = 0x732AA8u;
    // 0x732aa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x732AA8u;
    {
        const bool branch_taken_0x732aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x732aa8) {
            ctx->pc = 0x732AC0u;
            goto label_732ac0;
        }
    }
    ctx->pc = 0x732AB0u;
label_732ab0:
    // 0x732ab0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x732AB0u;
    {
        const bool branch_taken_0x732ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732AB0u;
        // 0x732ab4: 0x36108000  ori         $s0, $s0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732ab0) {
            ctx->pc = 0x732AC0u;
            goto label_732ac0;
        }
    }
    ctx->pc = 0x732AB8u;
label_732ab8:
    // 0x732ab8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x732ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_732abc:
    // 0x732abc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x732abcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_732ac0:
    // 0x732ac0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x732AC0u;
    SET_GPR_U32(ctx, 31, 0x732AC8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x732AC0u, 0x732AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732AC8u;
label_732ac8:
    // 0x732ac8: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x732AC8u;
    {
        const bool branch_taken_0x732ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732ac8) {
            ctx->pc = 0x732C3Cu;
            goto label_732c3c;
        }
    }
    ctx->pc = 0x732AD0u;
    // 0x732ad0: 0x8e42007c  lw          $v0, 0x7C($s2)
    ctx->pc = 0x732ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
    // 0x732ad4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x732AD4u;
    {
        const bool branch_taken_0x732ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732ad4) {
            ctx->pc = 0x732C3Cu;
            goto label_732c3c;
        }
    }
    ctx->pc = 0x732ADCu;
    // 0x732adc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732ADCu;
    SET_GPR_U32(ctx, 31, 0x732AE4u);
    ctx->pc = 0x732AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732ADCu;
    // 0x732ae0: 0x2644007c  addiu       $a0, $s2, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732ADCu, 0x732AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732AE4u;
label_732ae4:
    // 0x732ae4: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x732ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x732ae8: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x732AE8u;
    {
        const bool branch_taken_0x732ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x732AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732AE8u;
        // 0x732aec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732ae8) {
            ctx->pc = 0x732BE8u;
            goto label_732be8;
        }
    }
    ctx->pc = 0x732AF0u;
    // 0x732af0: 0xc186462  jal         func_619188
    ctx->pc = 0x732AF0u;
    SET_GPR_U32(ctx, 31, 0x732AF8u);
    ctx->pc = 0x732AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732AF0u;
    // 0x732af4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619188u, 0x732AF0u, 0x732AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732AF8u;
label_732af8:
    // 0x732af8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x732af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x732afc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x732afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x732b00: 0x3c01428c  lui         $at, 0x428C
    ctx->pc = 0x732b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17036 << 16));
    // 0x732b04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x732b04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x732b08: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x732b08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x732b0c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x732b0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x732b10: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x732b10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x732b14: 0x0  nop
    ctx->pc = 0x732b14u;
    // NOP
    // 0x732b18: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x732B18u;
    {
        const bool branch_taken_0x732b18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x732b18) {
            ctx->pc = 0x732B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732B18u;
            // 0x732b1c: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732B20u;
            goto label_732b20;
        }
    }
    ctx->pc = 0x732B20u;
label_732b20:
    // 0x732b20: 0xc186498  jal         func_619260
    ctx->pc = 0x732B20u;
    SET_GPR_U32(ctx, 31, 0x732B28u);
    ctx->pc = 0x732B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732B20u;
    // 0x732b24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619260u, 0x732B20u, 0x732B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732B28u;
label_732b28:
    // 0x732b28: 0x86240bca  lh          $a0, 0xBCA($s1)
    ctx->pc = 0x732b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3018)));
    // 0x732b2c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x732b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x732b30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x732b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732b34: 0x36050004  ori         $a1, $s0, 0x4
    ctx->pc = 0x732b34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x732b38: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x732b38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x732b3c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732B3Cu;
    {
        const bool branch_taken_0x732b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x732b3c) {
            ctx->pc = 0x732B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732B3Cu;
            // 0x732b40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732B44u;
            goto label_732b44;
        }
    }
    ctx->pc = 0x732B44u;
label_732b44:
    // 0x732b44: 0xa2800b  movn        $s0, $a1, $v0
    ctx->pc = 0x732b44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x732b48: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x732b48u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732b4c: 0x1812  mflo        $v1
    ctx->pc = 0x732b4cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x732b50: 0x2862005e  slti        $v0, $v1, 0x5E
    ctx->pc = 0x732b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)94) ? 1 : 0);
    // 0x732b54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x732B54u;
    {
        const bool branch_taken_0x732b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x732B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732B54u;
        // 0x732b58: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732b54) {
            ctx->pc = 0x732B64u;
            goto label_732b64;
        }
    }
    ctx->pc = 0x732B5Cu;
    // 0x732b5c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x732B5Cu;
    {
        const bool branch_taken_0x732b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732B5Cu;
        // 0x732b60: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732b5c) {
            ctx->pc = 0x732B7Cu;
            goto label_732b7c;
        }
    }
    ctx->pc = 0x732B64u;
label_732b64:
    // 0x732b64: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x732b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732b68: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x732b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x732b6c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732B6Cu;
    {
        const bool branch_taken_0x732b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x732b6c) {
            ctx->pc = 0x732B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732B6Cu;
            // 0x732b70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732B74u;
            goto label_732b74;
        }
    }
    ctx->pc = 0x732B74u;
label_732b74:
    // 0x732b74: 0x36030010  ori         $v1, $s0, 0x10
    ctx->pc = 0x732b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x732b78: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x732b78u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_732b7c:
    // 0x732b7c: 0x86240bcc  lh          $a0, 0xBCC($s1)
    ctx->pc = 0x732b7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3020)));
    // 0x732b80: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x732b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732b84: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x732b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x732b88: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732B88u;
    {
        const bool branch_taken_0x732b88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x732b88) {
            ctx->pc = 0x732B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732B88u;
            // 0x732b8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732B90u;
            goto label_732b90;
        }
    }
    ctx->pc = 0x732B90u;
label_732b90:
    // 0x732b90: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x732b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x732b94: 0x86230bd0  lh          $v1, 0xBD0($s1)
    ctx->pc = 0x732b94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3024)));
    // 0x732b98: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x732b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732b9c: 0x36080020  ori         $t0, $s0, 0x20
    ctx->pc = 0x732b9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
    // 0x732ba0: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x732ba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x732ba4: 0x86220be4  lh          $v0, 0xBE4($s1)
    ctx->pc = 0x732ba4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3044)));
    // 0x732ba8: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x732ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732bac: 0x85001a  div         $zero, $a0, $a1
    ctx->pc = 0x732bacu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732bb0: 0x2012  mflo        $a0
    ctx->pc = 0x732bb0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x732bb4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x732bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x732bb8: 0x2884005a  slti        $a0, $a0, 0x5A
    ctx->pc = 0x732bb8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x732bbc: 0x104800a  movz        $s0, $t0, $a0
    ctx->pc = 0x732bbcu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
    // 0x732bc0: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x732bc0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732bc4: 0x1812  mflo        $v1
    ctx->pc = 0x732bc4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x732bc8: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x732bc8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732bcc: 0x2863005d  slti        $v1, $v1, 0x5D
    ctx->pc = 0x732bccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
    // 0x732bd0: 0x36050040  ori         $a1, $s0, 0x40
    ctx->pc = 0x732bd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x732bd4: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x732bd4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x732bd8: 0x36040080  ori         $a0, $s0, 0x80
    ctx->pc = 0x732bd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x732bdc: 0x1012  mflo        $v0
    ctx->pc = 0x732bdcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x732be0: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x732be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x732be4: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x732be4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_732be8:
    // 0x732be8: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x732be8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x732bec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x732becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x732bf0: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x732BF0u;
    {
        const bool branch_taken_0x732bf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x732BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732BF0u;
        // 0x732bf4: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732bf0) {
            ctx->pc = 0x732C34u;
            goto label_732c34;
        }
    }
    ctx->pc = 0x732BF8u;
    // 0x732bf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x732BF8u;
    {
        const bool branch_taken_0x732bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732BF8u;
        // 0x732bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732bf8) {
            ctx->pc = 0x732C10u;
            goto label_732c10;
        }
    }
    ctx->pc = 0x732C00u;
    // 0x732c00: 0x5082000e  beql        $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x732C00u;
    {
        const bool branch_taken_0x732c00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x732c00) {
            ctx->pc = 0x732C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732C00u;
            // 0x732c04: 0x36104000  ori         $s0, $s0, 0x4000 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732C3Cu;
            goto label_732c3c;
        }
    }
    ctx->pc = 0x732C08u;
    // 0x732c08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x732C08u;
    {
        const bool branch_taken_0x732c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x732c08) {
            ctx->pc = 0x732C3Cu;
            goto label_732c3c;
        }
    }
    ctx->pc = 0x732C10u;
label_732c10:
    // 0x732c10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x732c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x732c14: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x732C14u;
    {
        const bool branch_taken_0x732c14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x732C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732C14u;
        // 0x732c18: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732c14) {
            ctx->pc = 0x732C2Cu;
            goto label_732c2c;
        }
    }
    ctx->pc = 0x732C1Cu;
    // 0x732c1c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x732C1Cu;
    {
        const bool branch_taken_0x732c1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x732C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732C1Cu;
        // 0x732c20: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732c1c) {
            ctx->pc = 0x732C38u;
            goto label_732c38;
        }
    }
    ctx->pc = 0x732C24u;
    // 0x732c24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x732C24u;
    {
        const bool branch_taken_0x732c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x732c24) {
            ctx->pc = 0x732C3Cu;
            goto label_732c3c;
        }
    }
    ctx->pc = 0x732C2Cu;
label_732c2c:
    // 0x732c2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x732C2Cu;
    {
        const bool branch_taken_0x732c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732C2Cu;
        // 0x732c30: 0x36108000  ori         $s0, $s0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732c2c) {
            ctx->pc = 0x732C3Cu;
            goto label_732c3c;
        }
    }
    ctx->pc = 0x732C34u;
label_732c34:
    // 0x732c34: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x732c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_732c38:
    // 0x732c38: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x732c38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_732c3c:
    // 0x732c3c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x732C3Cu;
    SET_GPR_U32(ctx, 31, 0x732C44u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x732C3Cu, 0x732C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732C44u;
label_732c44:
    // 0x732c44: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x732c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x732c48: 0x50600048  beql        $v1, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x732C48u;
    {
        const bool branch_taken_0x732c48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x732c48) {
            ctx->pc = 0x732C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732C48u;
            // 0x732c4c: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x732D6Cu;
            goto label_732d6c;
        }
    }
    ctx->pc = 0x732C50u;
    // 0x732c50: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x732C50u;
    SET_GPR_U32(ctx, 31, 0x732C58u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x732C50u, 0x732C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732C58u;
label_732c58:
    // 0x732c58: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732C58u;
    SET_GPR_U32(ctx, 31, 0x732C60u);
    ctx->pc = 0x732C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732C58u;
    // 0x732c5c: 0x24440048  addiu       $a0, $v0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732C58u, 0x732C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732C60u;
label_732c60:
    // 0x732c60: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x732C60u;
    SET_GPR_U32(ctx, 31, 0x732C68u);
    ctx->pc = 0x732C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732C60u;
    // 0x732c64: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x732C60u, 0x732C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732C68u;
label_732c68:
    // 0x732c68: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x732c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x732c6c: 0x36042000  ori         $a0, $s0, 0x2000
    ctx->pc = 0x732c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
    // 0x732c70: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x732c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x732c74: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x732c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x732c78: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x732C78u;
    SET_GPR_U32(ctx, 31, 0x732C80u);
    ctx->pc = 0x732C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732C78u;
    // 0x732c7c: 0x83800a  movz        $s0, $a0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x732C78u, 0x732C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732C80u;
label_732c80:
    // 0x732c80: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x732C80u;
    {
        const bool branch_taken_0x732c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732c80) {
            ctx->pc = 0x732C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732C80u;
            // 0x732c84: 0x86230bd4  lh          $v1, 0xBD4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3028)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x732CA8u;
            goto label_732ca8;
        }
    }
    ctx->pc = 0x732C88u;
    // 0x732c88: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x732C88u;
    SET_GPR_U32(ctx, 31, 0x732C90u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x732C88u, 0x732C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732C90u;
label_732c90:
    // 0x732c90: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x732c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x732c94: 0x36042000  ori         $a0, $s0, 0x2000
    ctx->pc = 0x732c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8192);
    // 0x732c98: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x732c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x732c9c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x732c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x732ca0: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x732ca0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x732ca4: 0x86230bd4  lh          $v1, 0xBD4($s1)
    ctx->pc = 0x732ca4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3028)));
label_732ca8:
    // 0x732ca8: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x732ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x732cac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x732cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732cb0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x732cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x732cb4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732CB4u;
    {
        const bool branch_taken_0x732cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732cb4) {
            ctx->pc = 0x732CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732CB4u;
            // 0x732cb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732CBCu;
            goto label_732cbc;
        }
    }
    ctx->pc = 0x732CBCu;
label_732cbc:
    // 0x732cbc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x732cbcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732cc0: 0x1812  mflo        $v1
    ctx->pc = 0x732cc0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x732cc4: 0x2864005c  slti        $a0, $v1, 0x5C
    ctx->pc = 0x732cc4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x732cc8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x732CC8u;
    {
        const bool branch_taken_0x732cc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x732CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732CC8u;
        // 0x732ccc: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732cc8) {
            ctx->pc = 0x732CD8u;
            goto label_732cd8;
        }
    }
    ctx->pc = 0x732CD0u;
    // 0x732cd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x732CD0u;
    {
        const bool branch_taken_0x732cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732CD0u;
        // 0x732cd4: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732cd0) {
            ctx->pc = 0x732CF0u;
            goto label_732cf0;
        }
    }
    ctx->pc = 0x732CD8u;
label_732cd8:
    // 0x732cd8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x732cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732cdc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x732cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x732ce0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732CE0u;
    {
        const bool branch_taken_0x732ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x732ce0) {
            ctx->pc = 0x732CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732CE0u;
            // 0x732ce4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732CE8u;
            goto label_732ce8;
        }
    }
    ctx->pc = 0x732CE8u;
label_732ce8:
    // 0x732ce8: 0x36030200  ori         $v1, $s0, 0x200
    ctx->pc = 0x732ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
    // 0x732cec: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x732cecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_732cf0:
    // 0x732cf0: 0x86230bd6  lh          $v1, 0xBD6($s1)
    ctx->pc = 0x732cf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3030)));
    // 0x732cf4: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x732cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x732cf8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x732cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732cfc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x732cfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x732d00: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732D00u;
    {
        const bool branch_taken_0x732d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732d00) {
            ctx->pc = 0x732D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732D00u;
            // 0x732d04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732D08u;
            goto label_732d08;
        }
    }
    ctx->pc = 0x732D08u;
label_732d08:
    // 0x732d08: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x732d08u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732d0c: 0x1812  mflo        $v1
    ctx->pc = 0x732d0cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x732d10: 0x2864005c  slti        $a0, $v1, 0x5C
    ctx->pc = 0x732d10u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x732d14: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x732D14u;
    {
        const bool branch_taken_0x732d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x732D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732D14u;
        // 0x732d18: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732d14) {
            ctx->pc = 0x732D24u;
            goto label_732d24;
        }
    }
    ctx->pc = 0x732D1Cu;
    // 0x732d1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x732D1Cu;
    {
        const bool branch_taken_0x732d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732D1Cu;
        // 0x732d20: 0x36100400  ori         $s0, $s0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x732d1c) {
            ctx->pc = 0x732D3Cu;
            goto label_732d3c;
        }
    }
    ctx->pc = 0x732D24u;
label_732d24:
    // 0x732d24: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x732d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732d28: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x732d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x732d2c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732D2Cu;
    {
        const bool branch_taken_0x732d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x732d2c) {
            ctx->pc = 0x732D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732D2Cu;
            // 0x732d30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732D34u;
            goto label_732d34;
        }
    }
    ctx->pc = 0x732D34u;
label_732d34:
    // 0x732d34: 0x36030800  ori         $v1, $s0, 0x800
    ctx->pc = 0x732d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
    // 0x732d38: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x732d38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_732d3c:
    // 0x732d3c: 0x86220bce  lh          $v0, 0xBCE($s1)
    ctx->pc = 0x732d3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 3022)));
    // 0x732d40: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x732d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x732d44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x732d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x732d48: 0x36051000  ori         $a1, $s0, 0x1000
    ctx->pc = 0x732d48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x732d4c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x732d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x732d50: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x732D50u;
    {
        const bool branch_taken_0x732d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x732d50) {
            ctx->pc = 0x732D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732D50u;
            // 0x732d54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x732D58u;
            goto label_732d58;
        }
    }
    ctx->pc = 0x732D58u;
label_732d58:
    // 0x732d58: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x732d58u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x732d5c: 0x1012  mflo        $v0
    ctx->pc = 0x732d5cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x732d60: 0x2842005c  slti        $v0, $v0, 0x5C
    ctx->pc = 0x732d60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x732d64: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x732d64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_732d68:
    // 0x732d68: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x732d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_732d6c:
    // 0x732d6c: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x732D6Cu;
    {
        const bool branch_taken_0x732d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732d6c) {
            ctx->pc = 0x732D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732D6Cu;
            // 0x732d70: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x732DC8u;
            goto label_732dc8;
        }
    }
    ctx->pc = 0x732D74u;
    // 0x732d74: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732D74u;
    SET_GPR_U32(ctx, 31, 0x732D7Cu);
    ctx->pc = 0x732D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732D74u;
    // 0x732d78: 0x26440038  addiu       $a0, $s2, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732D74u, 0x732D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732D7Cu;
label_732d7c:
    // 0x732d7c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x732d7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x732d80: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x732d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x732d84: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x732d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x732d88: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x732D88u;
    {
        const bool branch_taken_0x732d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732D88u;
        // 0x732d8c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732d88) {
            ctx->pc = 0x732EF8u;
            goto label_732ef8;
        }
    }
    ctx->pc = 0x732D90u;
    // 0x732d90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x732d90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x732d94: 0x24429d10  addiu       $v0, $v0, -0x62F0
    ctx->pc = 0x732d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941968));
    // 0x732d98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732d9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732da0: 0x800008  jr          $a0
    ctx->pc = 0x732DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732DA8u: goto label_732da8;
            case 0x732DB0u: goto label_732db0;
            case 0x732DB8u: goto label_732db8;
            case 0x732DC0u: goto label_732dc0;
            case 0x732EF0u: goto label_732ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732DA0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732DA8u;
label_732da8:
    // 0x732da8: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x732DA8u;
    {
        const bool branch_taken_0x732da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732DA8u;
        // 0x732dac: 0x3c02000c  lui         $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732da8) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732DB0u;
label_732db0:
    // 0x732db0: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x732DB0u;
    {
        const bool branch_taken_0x732db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732DB0u;
        // 0x732db4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732db0) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732DB8u;
label_732db8:
    // 0x732db8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x732DB8u;
    {
        const bool branch_taken_0x732db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732DB8u;
        // 0x732dbc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732db8) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732DC0u;
label_732dc0:
    // 0x732dc0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x732DC0u;
    {
        const bool branch_taken_0x732dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732DC0u;
        // 0x732dc4: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732dc0) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732DC8u;
label_732dc8:
    // 0x732dc8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x732DC8u;
    {
        const bool branch_taken_0x732dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732dc8) {
            ctx->pc = 0x732E24u;
            goto label_732e24;
        }
    }
    ctx->pc = 0x732DD0u;
    // 0x732dd0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732DD0u;
    SET_GPR_U32(ctx, 31, 0x732DD8u);
    ctx->pc = 0x732DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732DD0u;
    // 0x732dd4: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732DD0u, 0x732DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732DD8u;
label_732dd8:
    // 0x732dd8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x732dd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x732ddc: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x732ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x732de0: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x732de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x732de4: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x732DE4u;
    {
        const bool branch_taken_0x732de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732DE4u;
        // 0x732de8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732de4) {
            ctx->pc = 0x732EF8u;
            goto label_732ef8;
        }
    }
    ctx->pc = 0x732DECu;
    // 0x732dec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x732decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x732df0: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x732df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x732df4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732df8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732dfc: 0x800008  jr          $a0
    ctx->pc = 0x732DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732E04u: goto label_732e04;
            case 0x732E0Cu: goto label_732e0c;
            case 0x732E14u: goto label_732e14;
            case 0x732E1Cu: goto label_732e1c;
            case 0x732EF0u: goto label_732ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732DFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732E04u;
label_732e04:
    // 0x732e04: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x732E04u;
    {
        const bool branch_taken_0x732e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E04u;
        // 0x732e08: 0x3c02000c  lui         $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e04) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E0Cu;
label_732e0c:
    // 0x732e0c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x732E0Cu;
    {
        const bool branch_taken_0x732e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E0Cu;
        // 0x732e10: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e0c) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E14u;
label_732e14:
    // 0x732e14: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x732E14u;
    {
        const bool branch_taken_0x732e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E14u;
        // 0x732e18: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e14) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E1Cu;
label_732e1c:
    // 0x732e1c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x732E1Cu;
    {
        const bool branch_taken_0x732e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E1Cu;
        // 0x732e20: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e1c) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E24u;
label_732e24:
    // 0x732e24: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x732E24u;
    SET_GPR_U32(ctx, 31, 0x732E2Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x732E24u, 0x732E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732E2Cu;
label_732e2c:
    // 0x732e2c: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x732E2Cu;
    {
        const bool branch_taken_0x732e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732e2c) {
            ctx->pc = 0x732E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732E2Cu;
            // 0x732e30: 0x8e42002c  lw          $v0, 0x2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x732E94u;
            goto label_732e94;
        }
    }
    ctx->pc = 0x732E34u;
    // 0x732e34: 0x8e420084  lw          $v0, 0x84($s2)
    ctx->pc = 0x732e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x732e38: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x732E38u;
    {
        const bool branch_taken_0x732e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x732e38) {
            ctx->pc = 0x732E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x732E38u;
            // 0x732e3c: 0x8e42002c  lw          $v0, 0x2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x732E94u;
            goto label_732e94;
        }
    }
    ctx->pc = 0x732E40u;
    // 0x732e40: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732E40u;
    SET_GPR_U32(ctx, 31, 0x732E48u);
    ctx->pc = 0x732E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732E40u;
    // 0x732e44: 0x26440084  addiu       $a0, $s2, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732E40u, 0x732E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732E48u;
label_732e48:
    // 0x732e48: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x732e48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x732e4c: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x732e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x732e50: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x732e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x732e54: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x732E54u;
    {
        const bool branch_taken_0x732e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E54u;
        // 0x732e58: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e54) {
            ctx->pc = 0x732EF8u;
            goto label_732ef8;
        }
    }
    ctx->pc = 0x732E5Cu;
    // 0x732e5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x732e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x732e60: 0x24429d70  addiu       $v0, $v0, -0x6290
    ctx->pc = 0x732e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942064));
    // 0x732e64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732e68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732e6c: 0x800008  jr          $a0
    ctx->pc = 0x732E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732E74u: goto label_732e74;
            case 0x732E7Cu: goto label_732e7c;
            case 0x732E84u: goto label_732e84;
            case 0x732E8Cu: goto label_732e8c;
            case 0x732EF0u: goto label_732ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732E6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732E74u;
label_732e74:
    // 0x732e74: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x732E74u;
    {
        const bool branch_taken_0x732e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E74u;
        // 0x732e78: 0x3c02000c  lui         $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e74) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E7Cu;
label_732e7c:
    // 0x732e7c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x732E7Cu;
    {
        const bool branch_taken_0x732e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E7Cu;
        // 0x732e80: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e7c) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E84u;
label_732e84:
    // 0x732e84: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x732E84u;
    {
        const bool branch_taken_0x732e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E84u;
        // 0x732e88: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e84) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E8Cu;
label_732e8c:
    // 0x732e8c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x732E8Cu;
    {
        const bool branch_taken_0x732e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E8Cu;
        // 0x732e90: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e8c) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732E94u;
label_732e94:
    // 0x732e94: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x732E94u;
    {
        const bool branch_taken_0x732e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732E94u;
        // 0x732e98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732e94) {
            ctx->pc = 0x732EFCu;
            goto label_732efc;
        }
    }
    ctx->pc = 0x732E9Cu;
    // 0x732e9c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x732E9Cu;
    SET_GPR_U32(ctx, 31, 0x732EA4u);
    ctx->pc = 0x732EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732E9Cu;
    // 0x732ea0: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x732E9Cu, 0x732EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732EA4u;
label_732ea4:
    // 0x732ea4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x732ea4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x732ea8: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x732ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x732eac: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x732eacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x732eb0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x732EB0u;
    {
        const bool branch_taken_0x732eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732EB0u;
        // 0x732eb4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732eb0) {
            ctx->pc = 0x732EF8u;
            goto label_732ef8;
        }
    }
    ctx->pc = 0x732EB8u;
    // 0x732eb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x732eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x732ebc: 0x24429da0  addiu       $v0, $v0, -0x6260
    ctx->pc = 0x732ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942112));
    // 0x732ec0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x732ec4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x732ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732ec8: 0x800008  jr          $a0
    ctx->pc = 0x732EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732ED0u: goto label_732ed0;
            case 0x732ED8u: goto label_732ed8;
            case 0x732EE0u: goto label_732ee0;
            case 0x732EE8u: goto label_732ee8;
            case 0x732EF0u: goto label_732ef0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732EC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732ED0u;
label_732ed0:
    // 0x732ed0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x732ED0u;
    {
        const bool branch_taken_0x732ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732ED0u;
        // 0x732ed4: 0x3c02000c  lui         $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732ed0) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732ED8u;
label_732ed8:
    // 0x732ed8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x732ED8u;
    {
        const bool branch_taken_0x732ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732ED8u;
        // 0x732edc: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732ed8) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732EE0u;
label_732ee0:
    // 0x732ee0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x732EE0u;
    {
        const bool branch_taken_0x732ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732EE0u;
        // 0x732ee4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732ee0) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732EE8u;
label_732ee8:
    // 0x732ee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x732EE8u;
    {
        const bool branch_taken_0x732ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732EE8u;
        // 0x732eec: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732ee8) {
            ctx->pc = 0x732EF4u;
            goto label_732ef4;
        }
    }
    ctx->pc = 0x732EF0u;
label_732ef0:
    // 0x732ef0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x732ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_732ef4:
    // 0x732ef4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x732ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_732ef8:
    // 0x732ef8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x732ef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_732efc:
    // 0x732efc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x732efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x732f00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x732f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x732f04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x732f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x732f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x732f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x732f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x732F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x732F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732F0Cu;
        // 0x732f10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732F14u;
    // 0x732f14: 0x0  nop
    ctx->pc = 0x732f14u;
    // NOP
}
