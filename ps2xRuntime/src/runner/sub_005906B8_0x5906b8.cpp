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

// Function: sub_005906B8
// Address: 0x5906b8 - 0x5909d0
void sub_005906B8_0x5906b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005906B8_0x5906b8");
#endif

    switch (ctx->pc) {
        case 0x590734u: goto label_590734;
        case 0x590748u: goto label_590748;
        case 0x59076cu: goto label_59076c;
        case 0x5907b4u: goto label_5907b4;
        case 0x5907d4u: goto label_5907d4;
        case 0x5907f8u: goto label_5907f8;
        case 0x59084cu: goto label_59084c;
        case 0x590864u: goto label_590864;
        case 0x590878u: goto label_590878;
        case 0x590888u: goto label_590888;
        case 0x5908a4u: goto label_5908a4;
        case 0x5908f4u: goto label_5908f4;
        case 0x59090cu: goto label_59090c;
        case 0x590920u: goto label_590920;
        case 0x590934u: goto label_590934;
        case 0x590944u: goto label_590944;
        case 0x590958u: goto label_590958;
        case 0x590968u: goto label_590968;
        case 0x59097cu: goto label_59097c;
        case 0x59098cu: goto label_59098c;
        case 0x5909a0u: goto label_5909a0;
        default: break;
    }

    ctx->pc = 0x5906b8u;

    // 0x5906b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5906b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5906bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5906bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5906c0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5906c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5906c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5906c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5906c8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5906c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5906cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5906ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5906d0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5906d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5906d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5906d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5906d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5906d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5906dc: 0x313300ff  andi        $s3, $t1, 0xFF
    ctx->pc = 0x5906dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5906e0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5906e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5906e4: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x5906e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5906e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5906e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5906ec: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x5906ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5906f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5906f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5906f4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5906f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5906f8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x5906f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5906fc: 0x2c620067  sltiu       $v0, $v1, 0x67
    ctx->pc = 0x5906fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)103) ? 1 : 0);
    // 0x590700: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x590700u;
    {
        const bool branch_taken_0x590700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590700u;
        // 0x590704: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590700) {
            ctx->pc = 0x59098Cu;
            goto label_59098c;
        }
    }
    ctx->pc = 0x590708u;
    // 0x590708: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x590708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x59070c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x59070cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x590710: 0x24428bf0  addiu       $v0, $v0, -0x7410
    ctx->pc = 0x590710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937584));
    // 0x590714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x590714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x590718: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x590718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59071c: 0x800008  jr          $a0
    ctx->pc = 0x59071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x590724u: goto label_590724;
            case 0x590758u: goto label_590758;
            case 0x590778u: goto label_590778;
            case 0x590854u: goto label_590854;
            case 0x59086Cu: goto label_59086c;
            case 0x590890u: goto label_590890;
            case 0x5908ACu: goto label_5908ac;
            case 0x5908C4u: goto label_5908c4;
            case 0x5908DCu: goto label_5908dc;
            case 0x5908FCu: goto label_5908fc;
            case 0x590914u: goto label_590914;
            case 0x590928u: goto label_590928;
            case 0x59094Cu: goto label_59094c;
            case 0x590970u: goto label_590970;
            case 0x59098Cu: goto label_59098c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59071Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x590724u;
label_590724:
    // 0x590724: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x590724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x590728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59072c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59072Cu;
    SET_GPR_U32(ctx, 31, 0x590734u);
    ctx->pc = 0x590730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59072Cu;
    // 0x590730: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59072Cu, 0x590734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590734u;
label_590734:
    // 0x590734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x590734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x590738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59073c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59073cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590740: 0xc140d38  jal         func_5034E0
    ctx->pc = 0x590740u;
    SET_GPR_U32(ctx, 31, 0x590748u);
    ctx->pc = 0x590744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590740u;
    // 0x590744: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5034E0u, 0x590740u, 0x590748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590748u;
label_590748:
    // 0x590748: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59074c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59074cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590750: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x590750u;
    {
        const bool branch_taken_0x590750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590750u;
        // 0x590754: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590750) {
            ctx->pc = 0x590840u;
            goto label_590840;
        }
    }
    ctx->pc = 0x590758u;
label_590758:
    // 0x590758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x590758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59075c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59075cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590760: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x590760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x590764: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x590764u;
    SET_GPR_U32(ctx, 31, 0x59076Cu);
    ctx->pc = 0x590768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590764u;
    // 0x590768: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x590764u, 0x59076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59076Cu;
label_59076c:
    // 0x59076c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x59076cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x590770: 0x10430087  beq         $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x590770u;
    {
        const bool branch_taken_0x590770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x590774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590770u;
        // 0x590774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590770) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590778u;
label_590778:
    // 0x590778: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x590778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x59077c: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x59077cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x590780: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x590780u;
    {
        const bool branch_taken_0x590780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x590784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590780u;
        // 0x590784: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590780) {
            ctx->pc = 0x590808u;
            goto label_590808;
        }
    }
    ctx->pc = 0x590788u;
    // 0x590788: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x590788u;
    {
        const bool branch_taken_0x590788 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x59078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590788u;
        // 0x59078c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590788) {
            ctx->pc = 0x590800u;
            goto label_590800;
        }
    }
    ctx->pc = 0x590790u;
    // 0x590790: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x590790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x590794: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x590794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x590798: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x590798u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x59079c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5907a0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5907a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5907a4: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5907A4u;
    {
        const bool branch_taken_0x5907a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5907A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5907A4u;
        // 0x5907a8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5907a4) {
            ctx->pc = 0x5907C0u;
            goto label_5907c0;
        }
    }
    ctx->pc = 0x5907ACu;
    // 0x5907ac: 0xc14104e  jal         func_504138
    ctx->pc = 0x5907ACu;
    SET_GPR_U32(ctx, 31, 0x5907B4u);
    ctx->pc = 0x5907B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5907ACu;
    // 0x5907b0: 0x92240003  lbu         $a0, 0x3($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x504138u, 0x5907ACu, 0x5907B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5907B4u;
label_5907b4:
    // 0x5907b4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5907b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5907b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5907B8u;
    {
        const bool branch_taken_0x5907b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5907BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5907B8u;
        // 0x5907bc: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5907b8) {
            ctx->pc = 0x5907DCu;
            goto label_5907dc;
        }
    }
    ctx->pc = 0x5907C0u;
label_5907c0:
    // 0x5907c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5907c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5907c4: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5907C4u;
    {
        const bool branch_taken_0x5907c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5907C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5907C4u;
        // 0x5907c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5907c4) {
            ctx->pc = 0x5907E4u;
            goto label_5907e4;
        }
    }
    ctx->pc = 0x5907CCu;
    // 0x5907cc: 0xc14104e  jal         func_504138
    ctx->pc = 0x5907CCu;
    SET_GPR_U32(ctx, 31, 0x5907D4u);
    ctx->pc = 0x5907D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5907CCu;
    // 0x5907d0: 0x92240003  lbu         $a0, 0x3($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x504138u, 0x5907CCu, 0x5907D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5907D4u;
label_5907d4:
    // 0x5907d4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5907d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5907d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5907d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5907dc:
    // 0x5907dc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x5907dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x5907e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5907e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5907e4:
    // 0x5907e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5907e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5907e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5907e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5907ec: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x5907ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5907f0: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x5907F0u;
    SET_GPR_U32(ctx, 31, 0x5907F8u);
    ctx->pc = 0x5907F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5907F0u;
    // 0x5907f4: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x5907F0u, 0x5907F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5907F8u;
label_5907f8:
    // 0x5907f8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x5907F8u;
    {
        const bool branch_taken_0x5907f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5907FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5907F8u;
        // 0x5907fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5907f8) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590800u;
label_590800:
    // 0x590800: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x590800u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x590804: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x590804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_590808:
    // 0x590808: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x590808u;
    {
        const bool branch_taken_0x590808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590808u;
        // 0x59080c: 0x2862001a  slti        $v0, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x590808) {
            ctx->pc = 0x59082Cu;
            goto label_59082c;
        }
    }
    ctx->pc = 0x590810u;
    // 0x590810: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x590810u;
    {
        const bool branch_taken_0x590810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x590814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590810u;
        // 0x590814: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590810) {
            ctx->pc = 0x590838u;
            goto label_590838;
        }
    }
    ctx->pc = 0x590818u;
    // 0x590818: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x590818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x59081c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59081Cu;
    {
        const bool branch_taken_0x59081c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59081Cu;
        // 0x590820: 0x28620060  slti        $v0, $v1, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59081c) {
            ctx->pc = 0x590838u;
            goto label_590838;
        }
    }
    ctx->pc = 0x590824u;
    // 0x590824: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x590824u;
    {
        const bool branch_taken_0x590824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x590828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590824u;
        // 0x590828: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590824) {
            ctx->pc = 0x59083Cu;
            goto label_59083c;
        }
    }
    ctx->pc = 0x59082Cu;
label_59082c:
    // 0x59082c: 0x12600058  beqz        $s3, . + 4 + (0x58 << 2)
    ctx->pc = 0x59082Cu;
    {
        const bool branch_taken_0x59082c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x590830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59082Cu;
        // 0x590830: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59082c) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590834u;
    // 0x590834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_590838:
    // 0x590838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_59083c:
    // 0x59083c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59083cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_590840:
    // 0x590840: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x590840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590844: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x590844u;
    SET_GPR_U32(ctx, 31, 0x59084Cu);
    ctx->pc = 0x590848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590844u;
    // 0x590848: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x590844u, 0x59084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59084Cu;
label_59084c:
    // 0x59084c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x59084Cu;
    {
        const bool branch_taken_0x59084c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59084Cu;
        // 0x590850: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59084c) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590854u;
label_590854:
    // 0x590854: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590858: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59085c: 0xc163db8  jal         func_58F6E0
    ctx->pc = 0x59085Cu;
    SET_GPR_U32(ctx, 31, 0x590864u);
    ctx->pc = 0x590860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59085Cu;
    // 0x590860: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F6E0u, 0x59085Cu, 0x590864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590864u;
label_590864:
    // 0x590864: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x590864u;
    {
        const bool branch_taken_0x590864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590864u;
        // 0x590868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590864) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x59086Cu;
label_59086c:
    // 0x59086c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59086cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590870: 0xc163b80  jal         func_58EE00
    ctx->pc = 0x590870u;
    SET_GPR_U32(ctx, 31, 0x590878u);
    ctx->pc = 0x590874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590870u;
    // 0x590874: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EE00u, 0x590870u, 0x590878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590878u;
label_590878:
    // 0x590878: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59087c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59087cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590880: 0xc163e02  jal         func_58F808
    ctx->pc = 0x590880u;
    SET_GPR_U32(ctx, 31, 0x590888u);
    ctx->pc = 0x590884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590880u;
    // 0x590884: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F808u, 0x590880u, 0x590888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590888u;
label_590888:
    // 0x590888: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x590888u;
    {
        const bool branch_taken_0x590888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590888u;
        // 0x59088c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590888) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590890u;
label_590890:
    // 0x590890: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590894: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590898: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x590898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x59089c: 0xc164000  jal         func_590000
    ctx->pc = 0x59089Cu;
    SET_GPR_U32(ctx, 31, 0x5908A4u);
    ctx->pc = 0x5908A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59089Cu;
    // 0x5908a0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590000u, 0x59089Cu, 0x5908A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5908A4u;
label_5908a4:
    // 0x5908a4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5908A4u;
    {
        const bool branch_taken_0x5908a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5908A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5908A4u;
        // 0x5908a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5908a4) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x5908ACu;
label_5908ac:
    // 0x5908ac: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5908acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5908b0: 0xae430268  sw          $v1, 0x268($s2)
    ctx->pc = 0x5908b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 616), GPR_U32(ctx, 3));
    // 0x5908b4: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5908b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5908b8: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x5908b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x5908bc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5908BCu;
    {
        const bool branch_taken_0x5908bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5908C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5908BCu;
        // 0x5908c0: 0xae42026c  sw          $v0, 0x26C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 620), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5908bc) {
            ctx->pc = 0x59098Cu;
            goto label_59098c;
        }
    }
    ctx->pc = 0x5908C4u;
label_5908c4:
    // 0x5908c4: 0x16800032  bnez        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x5908C4u;
    {
        const bool branch_taken_0x5908c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5908C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5908C4u;
        // 0x5908c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5908c4) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x5908CCu;
    // 0x5908cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5908ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5908d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5908d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5908d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5908D4u;
    {
        const bool branch_taken_0x5908d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5908D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5908D4u;
        // 0x5908d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5908d4) {
            ctx->pc = 0x5908ECu;
            goto label_5908ec;
        }
    }
    ctx->pc = 0x5908DCu;
label_5908dc:
    // 0x5908dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5908dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5908e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5908e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5908e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5908e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5908e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5908e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5908ec:
    // 0x5908ec: 0xc163fe8  jal         func_58FFA0
    ctx->pc = 0x5908ECu;
    SET_GPR_U32(ctx, 31, 0x5908F4u);
    ctx->pc = 0x5908F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5908ECu;
    // 0x5908f0: 0x26250001  addiu       $a1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58FFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58FFA0u, 0x5908ECu, 0x5908F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5908F4u;
label_5908f4:
    // 0x5908f4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5908F4u;
    {
        const bool branch_taken_0x5908f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5908F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5908F4u;
        // 0x5908f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5908f4) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x5908FCu;
label_5908fc:
    // 0x5908fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5908fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590904: 0xc16411c  jal         func_590470
    ctx->pc = 0x590904u;
    SET_GPR_U32(ctx, 31, 0x59090Cu);
    ctx->pc = 0x590908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590904u;
    // 0x590908: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590470u, 0x590904u, 0x59090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59090Cu;
label_59090c:
    // 0x59090c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x59090Cu;
    {
        const bool branch_taken_0x59090c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59090Cu;
        // 0x590910: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59090c) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590914u;
label_590914:
    // 0x590914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x590914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590918: 0xc163b80  jal         func_58EE00
    ctx->pc = 0x590918u;
    SET_GPR_U32(ctx, 31, 0x590920u);
    ctx->pc = 0x59091Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590918u;
    // 0x59091c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EE00u, 0x590918u, 0x590920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590920u;
label_590920:
    // 0x590920: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x590920u;
    {
        const bool branch_taken_0x590920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590920u;
        // 0x590924: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590920) {
            ctx->pc = 0x59098Cu;
            goto label_59098c;
        }
    }
    ctx->pc = 0x590928u;
label_590928:
    // 0x590928: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59092c: 0xc163b80  jal         func_58EE00
    ctx->pc = 0x59092Cu;
    SET_GPR_U32(ctx, 31, 0x590934u);
    ctx->pc = 0x590930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59092Cu;
    // 0x590930: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EE00u, 0x59092Cu, 0x590934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590934u;
label_590934:
    // 0x590934: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59093c: 0xc163e42  jal         func_58F908
    ctx->pc = 0x59093Cu;
    SET_GPR_U32(ctx, 31, 0x590944u);
    ctx->pc = 0x590940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59093Cu;
    // 0x590940: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F908u, 0x59093Cu, 0x590944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590944u;
label_590944:
    // 0x590944: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x590944u;
    {
        const bool branch_taken_0x590944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590944u;
        // 0x590948: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590944) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x59094Cu;
label_59094c:
    // 0x59094c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59094cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590950: 0xc163b80  jal         func_58EE00
    ctx->pc = 0x590950u;
    SET_GPR_U32(ctx, 31, 0x590958u);
    ctx->pc = 0x590954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590950u;
    // 0x590954: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EE00u, 0x590950u, 0x590958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590958u;
label_590958:
    // 0x590958: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x590958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59095c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59095cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590960: 0xc163e94  jal         func_58FA50
    ctx->pc = 0x590960u;
    SET_GPR_U32(ctx, 31, 0x590968u);
    ctx->pc = 0x590964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590960u;
    // 0x590964: 0x26250001  addiu       $a1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58FA50u, 0x590960u, 0x590968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590968u;
label_590968:
    // 0x590968: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x590968u;
    {
        const bool branch_taken_0x590968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590968u;
        // 0x59096c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590968) {
            ctx->pc = 0x590990u;
            goto label_590990;
        }
    }
    ctx->pc = 0x590970u;
label_590970:
    // 0x590970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590974: 0xc163b80  jal         func_58EE00
    ctx->pc = 0x590974u;
    SET_GPR_U32(ctx, 31, 0x59097Cu);
    ctx->pc = 0x590978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590974u;
    // 0x590978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EE00u, 0x590974u, 0x59097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59097Cu;
label_59097c:
    // 0x59097c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59097cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x590980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590984: 0xc163ec8  jal         func_58FB20
    ctx->pc = 0x590984u;
    SET_GPR_U32(ctx, 31, 0x59098Cu);
    ctx->pc = 0x590988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590984u;
    // 0x590988: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58FB20u, 0x590984u, 0x59098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59098Cu;
label_59098c:
    // 0x59098c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59098cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_590990:
    // 0x590990: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x590990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590994: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x590994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590998: 0xc163c22  jal         func_58F088
    ctx->pc = 0x590998u;
    SET_GPR_U32(ctx, 31, 0x5909A0u);
    ctx->pc = 0x59099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590998u;
    // 0x59099c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F088u, 0x590998u, 0x5909A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5909A0u;
label_5909a0:
    // 0x5909a0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5909a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5909a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5909a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5909a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5909a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5909ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5909acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5909b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5909b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5909b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5909b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5909b8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5909b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5909bc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5909bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5909c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5909c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5909c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5909C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5909C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5909C4u;
        // 0x5909c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5909C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5909CCu;
    // 0x5909cc: 0x0  nop
    ctx->pc = 0x5909ccu;
    // NOP
}
