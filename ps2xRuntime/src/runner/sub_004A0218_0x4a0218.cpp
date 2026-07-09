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

// Function: sub_004A0218
// Address: 0x4a0218 - 0x4a0938
void sub_004A0218_0x4a0218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A0218_0x4a0218");
#endif

    switch (ctx->pc) {
        case 0x4a0260u: goto label_4a0260;
        case 0x4a03c0u: goto label_4a03c0;
        case 0x4a03d0u: goto label_4a03d0;
        case 0x4a03e0u: goto label_4a03e0;
        case 0x4a03ecu: goto label_4a03ec;
        case 0x4a0418u: goto label_4a0418;
        case 0x4a0478u: goto label_4a0478;
        case 0x4a04ccu: goto label_4a04cc;
        case 0x4a04dcu: goto label_4a04dc;
        case 0x4a0508u: goto label_4a0508;
        case 0x4a0558u: goto label_4a0558;
        case 0x4a056cu: goto label_4a056c;
        case 0x4a0634u: goto label_4a0634;
        case 0x4a0648u: goto label_4a0648;
        case 0x4a0658u: goto label_4a0658;
        case 0x4a0668u: goto label_4a0668;
        case 0x4a06acu: goto label_4a06ac;
        case 0x4a06bcu: goto label_4a06bc;
        case 0x4a06fcu: goto label_4a06fc;
        case 0x4a0738u: goto label_4a0738;
        case 0x4a0790u: goto label_4a0790;
        case 0x4a07d0u: goto label_4a07d0;
        case 0x4a0854u: goto label_4a0854;
        case 0x4a0880u: goto label_4a0880;
        case 0x4a08e8u: goto label_4a08e8;
        case 0x4a08f8u: goto label_4a08f8;
        case 0x4a0920u: goto label_4a0920;
        default: break;
    }

    ctx->pc = 0x4a0218u;

    // 0x4a0218: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a0218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a021c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a021cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a0220: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a0220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a0224: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a0224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a0228: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a0228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a022c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a022cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a0230: 0x26240208  addiu       $a0, $s1, 0x208
    ctx->pc = 0x4a0230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x4a0234: 0x26250218  addiu       $a1, $s1, 0x218
    ctx->pc = 0x4a0234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x4a0238: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x4a0238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a023c: 0xe6200218  swc1        $f0, 0x218($s1)
    ctx->pc = 0x4a023cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 536), bits); }
    // 0x4a0240: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4a0240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a0244: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x4a0244u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x4a0248: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x4a0248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a024c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x4a024cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x4a0250: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x4a0250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a0254: 0xa0a2000c  sb          $v0, 0xC($a1)
    ctx->pc = 0x4a0254u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0258: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0258u;
    SET_GPR_U32(ctx, 31, 0x4A0260u);
    ctx->pc = 0x4A025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0258u;
    // 0x4a025c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0258u, 0x4A0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0260u;
label_4a0260:
    // 0x4a0260: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a0260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a0264: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a0264u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0268: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4a0268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4a026c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4a026cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a0270: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A0270u;
    {
        const bool branch_taken_0x4a0270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0270u;
        // 0x4a0274: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0270) {
            ctx->pc = 0x4A02ACu;
            goto label_4a02ac;
        }
    }
    ctx->pc = 0x4A0278u;
    // 0x4a0278: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a0278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a027c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a027cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a0280: 0x2442eb70  addiu       $v0, $v0, -0x1490
    ctx->pc = 0x4a0280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962032));
    // 0x4a0284: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a0284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a0288: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a0288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a028c: 0x800008  jr          $a0
    ctx->pc = 0x4A028Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A0294u: goto label_4a0294;
            case 0x4A029Cu: goto label_4a029c;
            case 0x4A02ACu: goto label_4a02ac;
            case 0x4A03E4u: goto label_4a03e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A028Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A0294u;
label_4a0294:
    // 0x4a0294: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A0294u;
    {
        const bool branch_taken_0x4a0294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0294u;
        // 0x4a0298: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0294) {
            ctx->pc = 0x4A02A0u;
            goto label_4a02a0;
        }
    }
    ctx->pc = 0x4A029Cu;
label_4a029c:
    // 0x4a029c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a029cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4a02a0:
    // 0x4a02a0: 0x3a020023  xori        $v0, $s0, 0x23
    ctx->pc = 0x4a02a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)35);
    // 0x4a02a4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x4A02A4u;
    {
        const bool branch_taken_0x4a02a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02A4u;
        // 0x4a02a8: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02a4) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A02ACu;
label_4a02ac:
    // 0x4a02ac: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x4a02acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4a02b0: 0x12020041  beq         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4A02B0u;
    {
        const bool branch_taken_0x4a02b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02B0u;
        // 0x4a02b4: 0x2a020065  slti        $v0, $s0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02b0) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A02B8u;
    // 0x4a02b8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A02B8u;
    {
        const bool branch_taken_0x4a02b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02B8u;
        // 0x4a02bc: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02b8) {
            ctx->pc = 0x4A0338u;
            goto label_4a0338;
        }
    }
    ctx->pc = 0x4A02C0u;
    // 0x4a02c0: 0x1202003d  beq         $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4A02C0u;
    {
        const bool branch_taken_0x4a02c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02C0u;
        // 0x4a02c4: 0x2a020036  slti        $v0, $s0, 0x36 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)54) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02c0) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A02C8u;
    // 0x4a02c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A02C8u;
    {
        const bool branch_taken_0x4a02c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02C8u;
        // 0x4a02cc: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02c8) {
            ctx->pc = 0x4A02F8u;
            goto label_4a02f8;
        }
    }
    ctx->pc = 0x4A02D0u;
    // 0x4a02d0: 0x12020039  beq         $s0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4A02D0u;
    {
        const bool branch_taken_0x4a02d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02D0u;
        // 0x4a02d4: 0x2a020021  slti        $v0, $s0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02d0) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A02D8u;
    // 0x4a02d8: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4A02D8u;
    {
        const bool branch_taken_0x4a02d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02D8u;
        // 0x4a02dc: 0x2a020034  slti        $v0, $s0, 0x34 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)52) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02d8) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A02E0u;
    // 0x4a02e0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4A02E0u;
    {
        const bool branch_taken_0x4a02e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02E0u;
        // 0x4a02e4: 0x2a020031  slti        $v0, $s0, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02e0) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A02E8u;
    // 0x4a02e8: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4A02E8u;
    {
        const bool branch_taken_0x4a02e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a02e8) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A02F0u;
    // 0x4a02f0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4A02F0u;
    {
        const bool branch_taken_0x4a02f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a02f0) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A02F8u;
label_4a02f8:
    // 0x4a02f8: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x4a02f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x4a02fc: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4A02FCu;
    {
        const bool branch_taken_0x4a02fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A02FCu;
        // 0x4a0300: 0x2a02004a  slti        $v0, $s0, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a02fc) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0304u;
    // 0x4a0304: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A0304u;
    {
        const bool branch_taken_0x4a0304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0304u;
        // 0x4a0308: 0x2a02003c  slti        $v0, $s0, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0304) {
            ctx->pc = 0x4A0324u;
            goto label_4a0324;
        }
    }
    ctx->pc = 0x4A030Cu;
    // 0x4a030c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4A030Cu;
    {
        const bool branch_taken_0x4a030c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A030Cu;
        // 0x4a0310: 0x2a020039  slti        $v0, $s0, 0x39 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a030c) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A0314u;
    // 0x4a0314: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4A0314u;
    {
        const bool branch_taken_0x4a0314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a0314) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A031Cu;
    // 0x4a031c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4A031Cu;
    {
        const bool branch_taken_0x4a031c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a031c) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0324u;
label_4a0324:
    // 0x4a0324: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x4a0324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4a0328: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A0328u;
    {
        const bool branch_taken_0x4a0328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a0328) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0330u;
    // 0x4a0330: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x4A0330u;
    {
        const bool branch_taken_0x4a0330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0330) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A0338u;
label_4a0338:
    // 0x4a0338: 0x240200a6  addiu       $v0, $zero, 0xA6
    ctx->pc = 0x4a0338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    // 0x4a033c: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A033Cu;
    {
        const bool branch_taken_0x4a033c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A033Cu;
        // 0x4a0340: 0x2a0200a7  slti        $v0, $s0, 0xA7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)167) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a033c) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0344u;
    // 0x4a0344: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A0344u;
    {
        const bool branch_taken_0x4a0344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0344u;
        // 0x4a0348: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0344) {
            ctx->pc = 0x4A0380u;
            goto label_4a0380;
        }
    }
    ctx->pc = 0x4A034Cu;
    // 0x4a034c: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4A034Cu;
    {
        const bool branch_taken_0x4a034c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A034Cu;
        // 0x4a0350: 0x2a02006d  slti        $v0, $s0, 0x6D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)109) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a034c) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0354u;
    // 0x4a0354: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A0354u;
    {
        const bool branch_taken_0x4a0354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0354u;
        // 0x4a0358: 0x2402006a  addiu       $v0, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0354) {
            ctx->pc = 0x4A036Cu;
            goto label_4a036c;
        }
    }
    ctx->pc = 0x4A035Cu;
    // 0x4a035c: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A035Cu;
    {
        const bool branch_taken_0x4a035c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a035c) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0364u;
    // 0x4a0364: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4A0364u;
    {
        const bool branch_taken_0x4a0364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0364) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A036Cu;
label_4a036c:
    // 0x4a036c: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x4a036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4a0370: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A0370u;
    {
        const bool branch_taken_0x4a0370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a0370) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A0378u;
    // 0x4a0378: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4A0378u;
    {
        const bool branch_taken_0x4a0378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0378) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A0380u;
label_4a0380:
    // 0x4a0380: 0x240200da  addiu       $v0, $zero, 0xDA
    ctx->pc = 0x4a0380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    // 0x4a0384: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A0384u;
    {
        const bool branch_taken_0x4a0384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0384u;
        // 0x4a0388: 0x2a0200db  slti        $v0, $s0, 0xDB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0384) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A038Cu;
    // 0x4a038c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A038Cu;
    {
        const bool branch_taken_0x4a038c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A038Cu;
        // 0x4a0390: 0x2a0200d2  slti        $v0, $s0, 0xD2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)210) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a038c) {
            ctx->pc = 0x4A03ACu;
            goto label_4a03ac;
        }
    }
    ctx->pc = 0x4A0394u;
    // 0x4a0394: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A0394u;
    {
        const bool branch_taken_0x4a0394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0394u;
        // 0x4a0398: 0x2a0200d0  slti        $v0, $s0, 0xD0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)208) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0394) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A039Cu;
    // 0x4a039c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A039Cu;
    {
        const bool branch_taken_0x4a039c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a039c) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A03A4u;
    // 0x4a03a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A03A4u;
    {
        const bool branch_taken_0x4a03a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a03a4) {
            ctx->pc = 0x4A03B8u;
            goto label_4a03b8;
        }
    }
    ctx->pc = 0x4A03ACu;
label_4a03ac:
    // 0x4a03ac: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x4a03acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x4a03b0: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A03B0u;
    {
        const bool branch_taken_0x4a03b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a03b0) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A03B8u;
label_4a03b8:
    // 0x4a03b8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A03B8u;
    SET_GPR_U32(ctx, 31, 0x4A03C0u);
    ctx->pc = 0x4A03BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A03B8u;
    // 0x4a03bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A03B8u, 0x4A03C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A03C0u;
label_4a03c0:
    // 0x4a03c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A03C0u;
    {
        const bool branch_taken_0x4a03c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A03C0u;
        // 0x4a03c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a03c0) {
            ctx->pc = 0x4A03D8u;
            goto label_4a03d8;
        }
    }
    ctx->pc = 0x4A03C8u;
    // 0x4a03c8: 0xc127f20  jal         func_49FC80
    ctx->pc = 0x4A03C8u;
    SET_GPR_U32(ctx, 31, 0x4A03D0u);
    ctx->pc = 0x4A03CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A03C8u;
    // 0x4a03cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FC80u, 0x4A03C8u, 0x4A03D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A03D0u;
label_4a03d0:
    // 0x4a03d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A03D0u;
    {
        const bool branch_taken_0x4a03d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A03D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A03D0u;
        // 0x4a03d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a03d0) {
            ctx->pc = 0x4A03E4u;
            goto label_4a03e4;
        }
    }
    ctx->pc = 0x4A03D8u;
label_4a03d8:
    // 0x4a03d8: 0xc12b142  jal         func_4AC508
    ctx->pc = 0x4A03D8u;
    SET_GPR_U32(ctx, 31, 0x4A03E0u);
    ctx->pc = 0x4A03DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A03D8u;
    // 0x4a03dc: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC508u, 0x4A03D8u, 0x4A03E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A03E0u;
label_4a03e0:
    // 0x4a03e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a03e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4a03e4:
    // 0x4a03e4: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A03E4u;
    SET_GPR_U32(ctx, 31, 0x4A03ECu);
    ctx->pc = 0x4A03E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A03E4u;
    // 0x4a03e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A03E4u, 0x4A03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A03ECu;
label_4a03ec:
    // 0x4a03ec: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A03ECu;
    {
        const bool branch_taken_0x4a03ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a03ec) {
            ctx->pc = 0x4A03F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A03ECu;
            // 0x4a03f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A041Cu;
            goto label_4a041c;
        }
    }
    ctx->pc = 0x4A03F4u;
    // 0x4a03f4: 0x12500008  beq         $s2, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A03F4u;
    {
        const bool branch_taken_0x4a03f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A03F4u;
        // 0x4a03f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a03f4) {
            ctx->pc = 0x4A0418u;
            goto label_4a0418;
        }
    }
    ctx->pc = 0x4A03FCu;
    // 0x4a03fc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a03fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a0400: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4a0400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4a0404: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4a0404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0408: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a040c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a040cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0410: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0410u;
    SET_GPR_U32(ctx, 31, 0x4A0418u);
    ctx->pc = 0x4A0414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0410u;
    // 0x4a0414: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0410u, 0x4A0418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0418u;
label_4a0418:
    // 0x4a0418: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a0418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4a041c:
    // 0x4a041c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a041cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0420: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a0420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0428: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0428u;
        // 0x4a042c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0430u;
    // 0x4a0430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a0430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a0434: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a0434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a0438: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a043c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a043cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0440: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a0440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a0444: 0x26240208  addiu       $a0, $s1, 0x208
    ctx->pc = 0x4a0444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x4a0448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a044c: 0x26250218  addiu       $a1, $s1, 0x218
    ctx->pc = 0x4a044cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x4a0450: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x4a0450u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a0454: 0xa0a2000c  sb          $v0, 0xC($a1)
    ctx->pc = 0x4a0454u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a0458: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4a0458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a045c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x4a045cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x4a0460: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4a0460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a0464: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x4a0464u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x4a0468: 0xc6200208  lwc1        $f0, 0x208($s1)
    ctx->pc = 0x4a0468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a046c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a0470: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0470u;
    SET_GPR_U32(ctx, 31, 0x4A0478u);
    ctx->pc = 0x4A0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0470u;
    // 0x4a0474: 0xe6200218  swc1        $f0, 0x218($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 536), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0470u, 0x4A0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0478u;
label_4a0478:
    // 0x4a0478: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a0478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a047c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a047cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0480: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4a0480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4a0484: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4a0484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a0488: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A0488u;
    {
        const bool branch_taken_0x4a0488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0488u;
        // 0x4a048c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0488) {
            ctx->pc = 0x4A04BCu;
            goto label_4a04bc;
        }
    }
    ctx->pc = 0x4A0490u;
    // 0x4a0490: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a0490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a0494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a0494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a0498: 0x2442eba0  addiu       $v0, $v0, -0x1460
    ctx->pc = 0x4a0498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962080));
    // 0x4a049c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a049cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a04a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a04a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a04a4: 0x800008  jr          $a0
    ctx->pc = 0x4A04A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A04ACu: goto label_4a04ac;
            case 0x4A04B4u: goto label_4a04b4;
            case 0x4A04BCu: goto label_4a04bc;
            case 0x4A04C0u: goto label_4a04c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A04A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A04ACu;
label_4a04ac:
    // 0x4a04ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A04ACu;
    {
        const bool branch_taken_0x4a04ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A04ACu;
        // 0x4a04b0: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a04ac) {
            ctx->pc = 0x4A04C0u;
            goto label_4a04c0;
        }
    }
    ctx->pc = 0x4A04B4u;
label_4a04b4:
    // 0x4a04b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A04B4u;
    {
        const bool branch_taken_0x4a04b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A04B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A04B4u;
        // 0x4a04b8: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a04b4) {
            ctx->pc = 0x4A04C0u;
            goto label_4a04c0;
        }
    }
    ctx->pc = 0x4A04BCu;
label_4a04bc:
    // 0x4a04bc: 0x2410004a  addiu       $s0, $zero, 0x4A
    ctx->pc = 0x4a04bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_4a04c0:
    // 0x4a04c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a04c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a04c4: 0xc127e9a  jal         func_49FA68
    ctx->pc = 0x4A04C4u;
    SET_GPR_U32(ctx, 31, 0x4A04CCu);
    ctx->pc = 0x4A04C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A04C4u;
    // 0x4a04c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FA68u, 0x4A04C4u, 0x4A04CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A04CCu;
label_4a04cc:
    // 0x4a04cc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4A04CCu;
    {
        const bool branch_taken_0x4a04cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a04cc) {
            ctx->pc = 0x4A04D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A04CCu;
            // 0x4a04d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A050Cu;
            goto label_4a050c;
        }
    }
    ctx->pc = 0x4A04D4u;
    // 0x4a04d4: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A04D4u;
    SET_GPR_U32(ctx, 31, 0x4A04DCu);
    ctx->pc = 0x4A04D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A04D4u;
    // 0x4a04d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A04D4u, 0x4A04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A04DCu;
label_4a04dc:
    // 0x4a04dc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A04DCu;
    {
        const bool branch_taken_0x4a04dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a04dc) {
            ctx->pc = 0x4A04E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A04DCu;
            // 0x4a04e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A050Cu;
            goto label_4a050c;
        }
    }
    ctx->pc = 0x4A04E4u;
    // 0x4a04e4: 0x12500008  beq         $s2, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A04E4u;
    {
        const bool branch_taken_0x4a04e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A04E4u;
        // 0x4a04e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a04e4) {
            ctx->pc = 0x4A0508u;
            goto label_4a0508;
        }
    }
    ctx->pc = 0x4A04ECu;
    // 0x4a04ec: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a04ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a04f0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4a04f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4a04f4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4a04f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a04f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a04f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a04fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a04fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0500: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0500u;
    SET_GPR_U32(ctx, 31, 0x4A0508u);
    ctx->pc = 0x4A0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0500u;
    // 0x4a0504: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0500u, 0x4A0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0508u;
label_4a0508:
    // 0x4a0508: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a0508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4a050c:
    // 0x4a050c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a050cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0510: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a0510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0518: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0518u;
        // 0x4a051c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0520u;
    // 0x4a0520: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a0520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a0524: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a0524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a0528: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a0528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a052c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a052cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a0530: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a0530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a0534: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a0534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0538: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a0538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a053c: 0x26510208  addiu       $s1, $s2, 0x208
    ctx->pc = 0x4a053cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x4a0540: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a0540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a0544: 0x26500218  addiu       $s0, $s2, 0x218
    ctx->pc = 0x4a0544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 536));
    // 0x4a0548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a0548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a054c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a054cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0550: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A0550u;
    SET_GPR_U32(ctx, 31, 0x4A0558u);
    ctx->pc = 0x4A0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0550u;
    // 0x4a0554: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A0550u, 0x4A0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0558u;
label_4a0558:
    // 0x4a0558: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x4a0558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a055c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x4a055cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a0560: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x4a0560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a0564: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4A0564u;
    SET_GPR_U32(ctx, 31, 0x4A056Cu);
    ctx->pc = 0x4A0568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0564u;
    // 0x4a0568: 0xa7b40000  sh          $s4, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4A0564u, 0x4A056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A056Cu;
label_4a056c:
    // 0x4a056c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a056cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0570: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4a0570u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a0574: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x4a0574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4a0578: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x4a0578u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4a057c: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x4A057Cu;
    {
        const bool branch_taken_0x4a057c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A057Cu;
        // 0x4a0580: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a057c) {
            ctx->pc = 0x4A062Cu;
            goto label_4a062c;
        }
    }
    ctx->pc = 0x4A0584u;
    // 0x4a0584: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a0584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a0588: 0x2442ebd0  addiu       $v0, $v0, -0x1430
    ctx->pc = 0x4a0588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962128));
    // 0x4a058c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a058cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a0590: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a0590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a0594: 0x800008  jr          $a0
    ctx->pc = 0x4A0594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A059Cu: goto label_4a059c;
            case 0x4A05F4u: goto label_4a05f4;
            case 0x4A0600u: goto label_4a0600;
            case 0x4A062Cu: goto label_4a062c;
            case 0x4A06F0u: goto label_4a06f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0594u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A059Cu;
label_4a059c:
    // 0x4a059c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4a059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a05a0: 0x3c020075  lui         $v0, 0x75
    ctx->pc = 0x4a05a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x4a05a4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a05a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a05a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4a05a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a05ac: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x4a05acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x4a05b0: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x4a05b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x4a05b4: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4a05b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4a05b8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4a05b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4a05bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A05BCu;
    {
        const bool branch_taken_0x4a05bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05BCu;
        // 0x4a05c0: 0xa204000c  sb          $a0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05bc) {
            ctx->pc = 0x4A05E0u;
            goto label_4a05e0;
        }
    }
    ctx->pc = 0x4A05C4u;
    // 0x4a05c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4a05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a05c8: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x4a05c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a05cc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a05ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a05d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4a05d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4a05d4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x4a05d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4a05d8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4A05D8u;
    {
        const bool branch_taken_0x4a05d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05D8u;
        // 0x4a05dc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05d8) {
            ctx->pc = 0x4A06F0u;
            goto label_4a06f0;
        }
    }
    ctx->pc = 0x4A05E0u;
label_4a05e0:
    // 0x4a05e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a05e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a05e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4a05e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4a05e8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a05e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a05ec: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4A05ECu;
    {
        const bool branch_taken_0x4a05ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05ECu;
        // 0x4a05f0: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05ec) {
            ctx->pc = 0x4A06F0u;
            goto label_4a06f0;
        }
    }
    ctx->pc = 0x4A05F4u;
label_4a05f4:
    // 0x4a05f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a05f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A05F8u;
    {
        const bool branch_taken_0x4a05f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A05F8u;
        // 0x4a05fc: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a05f8) {
            ctx->pc = 0x4A0608u;
            goto label_4a0608;
        }
    }
    ctx->pc = 0x4A0600u;
label_4a0600:
    // 0x4a0600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a0600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a0604: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x4a0604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_4a0608:
    // 0x4a0608: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x4a0608u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a060c: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x4a060cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x4a0610: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a0610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a0614: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4a0614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4a0618: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a0618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a061c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x4a061cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x4a0620: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x4a0620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0624: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4A0624u;
    {
        const bool branch_taken_0x4a0624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0624u;
        // 0x4a0628: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0624) {
            ctx->pc = 0x4A06F0u;
            goto label_4a06f0;
        }
    }
    ctx->pc = 0x4A062Cu;
label_4a062c:
    // 0x4a062c: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4A062Cu;
    SET_GPR_U32(ctx, 31, 0x4A0634u);
    ctx->pc = 0x4A0630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A062Cu;
    // 0x4a0630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4A062Cu, 0x4A0634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0634u;
label_4a0634:
    // 0x4a0634: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A0634u;
    {
        const bool branch_taken_0x4a0634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0634u;
        // 0x4a0638: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0634) {
            ctx->pc = 0x4A0650u;
            goto label_4a0650;
        }
    }
    ctx->pc = 0x4A063Cu;
    // 0x4a063c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a063cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0640: 0xc127ece  jal         func_49FB38
    ctx->pc = 0x4A0640u;
    SET_GPR_U32(ctx, 31, 0x4A0648u);
    ctx->pc = 0x4A0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0640u;
    // 0x4a0644: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FB38u, 0x4A0640u, 0x4A0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0648u;
label_4a0648:
    // 0x4a0648: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4A0648u;
    {
        const bool branch_taken_0x4a0648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0648u;
        // 0x4a064c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0648) {
            ctx->pc = 0x4A06C0u;
            goto label_4a06c0;
        }
    }
    ctx->pc = 0x4A0650u;
label_4a0650:
    // 0x4a0650: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A0650u;
    SET_GPR_U32(ctx, 31, 0x4A0658u);
    ctx->pc = 0x4A0654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0650u;
    // 0x4a0654: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A0650u, 0x4A0658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0658u;
label_4a0658:
    // 0x4a0658: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A0658u;
    {
        const bool branch_taken_0x4a0658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0658) {
            ctx->pc = 0x4A065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0658u;
            // 0x4a065c: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0670u;
            goto label_4a0670;
        }
    }
    ctx->pc = 0x4A0660u;
    // 0x4a0660: 0xc127f20  jal         func_49FC80
    ctx->pc = 0x4A0660u;
    SET_GPR_U32(ctx, 31, 0x4A0668u);
    ctx->pc = 0x4A0664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0660u;
    // 0x4a0664: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FC80u, 0x4A0660u, 0x4A0668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0668u;
label_4a0668:
    // 0x4a0668: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A0668u;
    {
        const bool branch_taken_0x4a0668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0668u;
        // 0x4a066c: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0668) {
            ctx->pc = 0x4A06C0u;
            goto label_4a06c0;
        }
    }
    ctx->pc = 0x4A0670u;
label_4a0670:
    // 0x4a0670: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x4a0670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x4a0674: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x4a0674u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4a0678: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x4A0678u;
    {
        const bool branch_taken_0x4a0678 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a0678) {
            ctx->pc = 0x4A06B4u;
            goto label_4a06b4;
        }
    }
    ctx->pc = 0x4A0680u;
    // 0x4a0680: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4a0680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a0684: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a0684u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a0688: 0x0  nop
    ctx->pc = 0x4a0688u;
    // NOP
    // 0x4a068c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4a068cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a0690: 0x0  nop
    ctx->pc = 0x4a0690u;
    // NOP
    // 0x4a0694: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A0694u;
    {
        const bool branch_taken_0x4a0694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a0694) {
            ctx->pc = 0x4A06B4u;
            goto label_4a06b4;
        }
    }
    ctx->pc = 0x4A069Cu;
    // 0x4a069c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A069Cu;
    {
        const bool branch_taken_0x4a069c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a069c) {
            ctx->pc = 0x4A06B4u;
            goto label_4a06b4;
        }
    }
    ctx->pc = 0x4A06A4u;
    // 0x4a06a4: 0xc12824e  jal         func_4A0938
    ctx->pc = 0x4A06A4u;
    SET_GPR_U32(ctx, 31, 0x4A06ACu);
    ctx->pc = 0x4A06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A06A4u;
    // 0x4a06a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0938u, 0x4A06A4u, 0x4A06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A06ACu;
label_4a06ac:
    // 0x4a06ac: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4A06ACu;
    {
        const bool branch_taken_0x4a06ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06ACu;
        // 0x4a06b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06ac) {
            ctx->pc = 0x4A073Cu;
            goto label_4a073c;
        }
    }
    ctx->pc = 0x4A06B4u;
label_4a06b4:
    // 0x4a06b4: 0xc127f6e  jal         func_49FDB8
    ctx->pc = 0x4A06B4u;
    SET_GPR_U32(ctx, 31, 0x4A06BCu);
    ctx->pc = 0x4A06B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A06B4u;
    // 0x4a06b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FDB8u, 0x4A06B4u, 0x4A06BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A06BCu;
label_4a06bc:
    // 0x4a06bc: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x4a06bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_4a06c0:
    // 0x4a06c0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x4a06c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a06c4: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x4a06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4a06c8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A06C8u;
    {
        const bool branch_taken_0x4a06c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06C8u;
        // 0x4a06cc: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06c8) {
            ctx->pc = 0x4A06E0u;
            goto label_4a06e0;
        }
    }
    ctx->pc = 0x4A06D0u;
    // 0x4a06d0: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4a06d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a06d4: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x4a06d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4a06d8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x4a06d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a06dc: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4a06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_4a06e0:
    // 0x4a06e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A06E0u;
    {
        const bool branch_taken_0x4a06e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06E0u;
        // 0x4a06e4: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06e0) {
            ctx->pc = 0x4A06F4u;
            goto label_4a06f4;
        }
    }
    ctx->pc = 0x4A06E8u;
    // 0x4a06e8: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4a06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a06ec: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x4a06ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_4a06f0:
    // 0x4a06f0: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x4a06f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_4a06f4:
    // 0x4a06f4: 0xc127e46  jal         func_49F918
    ctx->pc = 0x4A06F4u;
    SET_GPR_U32(ctx, 31, 0x4A06FCu);
    ctx->pc = 0x4A06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A06F4u;
    // 0x4a06f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F918u, 0x4A06F4u, 0x4A06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A06FCu;
label_4a06fc:
    // 0x4a06fc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A06FCu;
    {
        const bool branch_taken_0x4a06fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A06FCu;
        // 0x4a0700: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a06fc) {
            ctx->pc = 0x4A073Cu;
            goto label_4a073c;
        }
    }
    ctx->pc = 0x4A0704u;
    // 0x4a0704: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x4a0704u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0708: 0x56820004  bnel        $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0708u;
    {
        const bool branch_taken_0x4a0708 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a0708) {
            ctx->pc = 0x4A070Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0708u;
            // 0x4a070c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A071Cu;
            goto label_4a071c;
        }
    }
    ctx->pc = 0x4A0710u;
    // 0x4a0710: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0710u;
    {
        const bool branch_taken_0x4a0710 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0710u;
        // 0x4a0714: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0710) {
            ctx->pc = 0x4A0740u;
            goto label_4a0740;
        }
    }
    ctx->pc = 0x4A0718u;
    // 0x4a0718: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4a0718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
label_4a071c:
    // 0x4a071c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4a071cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0720: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4a0720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4a0724: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4a0724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4a0728: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a072c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a072cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0730: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0730u;
    SET_GPR_U32(ctx, 31, 0x4A0738u);
    ctx->pc = 0x4A0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0730u;
    // 0x4a0734: 0x97a70000  lhu         $a3, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0730u, 0x4A0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0738u;
label_4a0738:
    // 0x4a0738: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a0738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4a073c:
    // 0x4a073c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a073cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4a0740:
    // 0x4a0740: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a0740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a0744: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a0744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0748: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a0748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a074c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a074cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a0750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0754: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0754u;
        // 0x4a0758: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A075Cu;
    // 0x4a075c: 0x0  nop
    ctx->pc = 0x4a075cu;
    // NOP
    // 0x4a0760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a0760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a0764: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4a0764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a0768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a076c: 0x24660208  addiu       $a2, $v1, 0x208
    ctx->pc = 0x4a076cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 520));
    // 0x4a0770: 0x24670218  addiu       $a3, $v1, 0x218
    ctx->pc = 0x4a0770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 536));
    // 0x4a0774: 0x90c5000c  lbu         $a1, 0xC($a2)
    ctx->pc = 0x4a0774u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x4a0778: 0xa0e5000c  sb          $a1, 0xC($a3)
    ctx->pc = 0x4a0778u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x4a077c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4a077cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4a0780: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x4a0780u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x4a0784: 0xc4600208  lwc1        $f0, 0x208($v1)
    ctx->pc = 0x4a0784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0788: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A0788u;
    SET_GPR_U32(ctx, 31, 0x4A0790u);
    ctx->pc = 0x4A078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0788u;
    // 0x4a078c: 0xe4600218  swc1        $f0, 0x218($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 536), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A0788u, 0x4A0790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0790u;
label_4a0790:
    // 0x4a0790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0794: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0794u;
        // 0x4a0798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A079Cu;
    // 0x4a079c: 0x0  nop
    ctx->pc = 0x4a079cu;
    // NOP
    // 0x4a07a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a07a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a07a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a07a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a07a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a07a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a07ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a07acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a07b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a07b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a07b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a07b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a07b8: 0x26320208  addiu       $s2, $s1, 0x208
    ctx->pc = 0x4a07b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x4a07bc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a07bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a07c0: 0x26330218  addiu       $s3, $s1, 0x218
    ctx->pc = 0x4a07c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x4a07c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a07c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a07c8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A07C8u;
    SET_GPR_U32(ctx, 31, 0x4A07D0u);
    ctx->pc = 0x4A07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A07C8u;
    // 0x4a07cc: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A07C8u, 0x4A07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A07D0u;
label_4a07d0:
    // 0x4a07d0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a07d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a07d4: 0x2603ffe7  addiu       $v1, $s0, -0x19
    ctx->pc = 0x4a07d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967271));
    // 0x4a07d8: 0x2c620103  sltiu       $v0, $v1, 0x103
    ctx->pc = 0x4a07d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)259) ? 1 : 0);
    // 0x4a07dc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A07DCu;
    {
        const bool branch_taken_0x4a07dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A07DCu;
        // 0x4a07e0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a07dc) {
            ctx->pc = 0x4A0828u;
            goto label_4a0828;
        }
    }
    ctx->pc = 0x4A07E4u;
    // 0x4a07e4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a07e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a07e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a07ec: 0x2442ebf0  addiu       $v0, $v0, -0x1410
    ctx->pc = 0x4a07ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x4a07f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a07f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a07f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a07f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a07f8: 0x800008  jr          $a0
    ctx->pc = 0x4A07F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A0800u: goto label_4a0800;
            case 0x4A0814u: goto label_4a0814;
            case 0x4A0828u: goto label_4a0828;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A07F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A0800u;
label_4a0800:
    // 0x4a0800: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4a0800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4a0804: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x4a0804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a0808: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x4a0808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x4a080c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4A080Cu;
    {
        const bool branch_taken_0x4a080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A080Cu;
        // 0x4a0810: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a080c) {
            ctx->pc = 0x4A082Cu;
            goto label_4a082c;
        }
    }
    ctx->pc = 0x4A0814u;
label_4a0814:
    // 0x4a0814: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4a0814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4a0818: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x4a0818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a081c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x4a081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x4a0820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A0820u;
    {
        const bool branch_taken_0x4a0820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0820u;
        // 0x4a0824: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0820) {
            ctx->pc = 0x4A082Cu;
            goto label_4a082c;
        }
    }
    ctx->pc = 0x4A0828u;
label_4a0828:
    // 0x4a0828: 0x2410004a  addiu       $s0, $zero, 0x4A
    ctx->pc = 0x4a0828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_4a082c:
    // 0x4a082c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4a082cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a0830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0834: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x4a0834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4a0838: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4a0838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a083c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4a083cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x4a0840: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4a0840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a0844: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x4a0844u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x4a0848: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x4a0848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4a084c: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A084Cu;
    SET_GPR_U32(ctx, 31, 0x4A0854u);
    ctx->pc = 0x4A0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A084Cu;
    // 0x4a0850: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A084Cu, 0x4A0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0854u;
label_4a0854:
    // 0x4a0854: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0854u;
    {
        const bool branch_taken_0x4a0854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a0854) {
            ctx->pc = 0x4A0858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0854u;
            // 0x4a0858: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0884u;
            goto label_4a0884;
        }
    }
    ctx->pc = 0x4A085Cu;
    // 0x4a085c: 0x12900008  beq         $s4, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A085Cu;
    {
        const bool branch_taken_0x4a085c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A0860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A085Cu;
        // 0x4a0860: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a085c) {
            ctx->pc = 0x4A0880u;
            goto label_4a0880;
        }
    }
    ctx->pc = 0x4A0864u;
    // 0x4a0864: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a0864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a0868: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4a0868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4a086c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4a086cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0870: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a0874: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a0874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0878: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0878u;
    SET_GPR_U32(ctx, 31, 0x4A0880u);
    ctx->pc = 0x4A087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0878u;
    // 0x4a087c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0878u, 0x4A0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0880u;
label_4a0880:
    // 0x4a0880: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a0880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a0884:
    // 0x4a0884: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a0884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0888: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a0888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a088c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a088cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0890: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a0890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0898: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0898u;
        // 0x4a089c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A08A0u;
    // 0x4a08a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a08a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a08a4: 0x2405004a  addiu       $a1, $zero, 0x4A
    ctx->pc = 0x4a08a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a08a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a08a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a08ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a08acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a08b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a08b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a08b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a08b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a08b8: 0x26060208  addiu       $a2, $s0, 0x208
    ctx->pc = 0x4a08b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x4a08bc: 0x26070218  addiu       $a3, $s0, 0x218
    ctx->pc = 0x4a08bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x4a08c0: 0x2411004a  addiu       $s1, $zero, 0x4A
    ctx->pc = 0x4a08c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a08c4: 0x90c3000c  lbu         $v1, 0xC($a2)
    ctx->pc = 0x4a08c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x4a08c8: 0xa0e3000c  sb          $v1, 0xC($a3)
    ctx->pc = 0x4a08c8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a08cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x4a08ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4a08d0: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x4a08d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x4a08d4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4a08d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4a08d8: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x4a08d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x4a08dc: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x4a08dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a08e0: 0xc127e9a  jal         func_49FA68
    ctx->pc = 0x4A08E0u;
    SET_GPR_U32(ctx, 31, 0x4A08E8u);
    ctx->pc = 0x4A08E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A08E0u;
    // 0x4a08e4: 0xe6000218  swc1        $f0, 0x218($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49FA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49FA68u, 0x4A08E0u, 0x4A08E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A08E8u;
label_4a08e8:
    // 0x4a08e8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4A08E8u;
    {
        const bool branch_taken_0x4a08e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a08e8) {
            ctx->pc = 0x4A08ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A08E8u;
            // 0x4a08ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0924u;
            goto label_4a0924;
        }
    }
    ctx->pc = 0x4A08F0u;
    // 0x4a08f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A08F0u;
    SET_GPR_U32(ctx, 31, 0x4A08F8u);
    ctx->pc = 0x4A08F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A08F0u;
    // 0x4a08f4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A08F0u, 0x4A08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A08F8u;
label_4a08f8:
    // 0x4a08f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4a08f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a08fc: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A08FCu;
    {
        const bool branch_taken_0x4a08fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4A0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A08FCu;
        // 0x4a0900: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a08fc) {
            ctx->pc = 0x4A0920u;
            goto label_4a0920;
        }
    }
    ctx->pc = 0x4A0904u;
    // 0x4a0904: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4a0904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4a0908: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4a0908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a090c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4a090cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a0910: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a0914: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a0914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0918: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0918u;
    SET_GPR_U32(ctx, 31, 0x4A0920u);
    ctx->pc = 0x4A091Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0918u;
    // 0x4a091c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0918u, 0x4A0920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0920u;
label_4a0920:
    // 0x4a0920: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a0920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4a0924:
    // 0x4a0924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a0924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a092c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A092Cu;
        // 0x4a0930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A092Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0934u;
    // 0x4a0934: 0x0  nop
    ctx->pc = 0x4a0934u;
    // NOP
}
