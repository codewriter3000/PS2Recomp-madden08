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

// Function: FUN_00415550
// Address: 0x415550 - 0x415770
void FUN_00415550_0x415550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415550_0x415550");
#endif

    switch (ctx->pc) {
        case 0x415598u: goto label_415598;
        case 0x4155a8u: goto label_4155a8;
        case 0x4155b0u: goto label_4155b0;
        case 0x4155bcu: goto label_4155bc;
        case 0x4155c4u: goto label_4155c4;
        case 0x4155ccu: goto label_4155cc;
        case 0x4155d8u: goto label_4155d8;
        case 0x4155e0u: goto label_4155e0;
        case 0x4155e8u: goto label_4155e8;
        case 0x4155f0u: goto label_4155f0;
        case 0x415600u: goto label_415600;
        case 0x415610u: goto label_415610;
        case 0x415618u: goto label_415618;
        case 0x415620u: goto label_415620;
        case 0x41563cu: goto label_41563c;
        case 0x41564cu: goto label_41564c;
        case 0x41565cu: goto label_41565c;
        case 0x415664u: goto label_415664;
        case 0x41566cu: goto label_41566c;
        case 0x415674u: goto label_415674;
        case 0x41567cu: goto label_41567c;
        case 0x415684u: goto label_415684;
        case 0x41568cu: goto label_41568c;
        case 0x415694u: goto label_415694;
        case 0x41569cu: goto label_41569c;
        case 0x4156a4u: goto label_4156a4;
        case 0x4156acu: goto label_4156ac;
        case 0x4156b4u: goto label_4156b4;
        case 0x4156bcu: goto label_4156bc;
        case 0x4156c4u: goto label_4156c4;
        case 0x4156ccu: goto label_4156cc;
        case 0x4156d4u: goto label_4156d4;
        case 0x4156e0u: goto label_4156e0;
        case 0x4156e8u: goto label_4156e8;
        case 0x4156f0u: goto label_4156f0;
        case 0x415704u: goto label_415704;
        case 0x415718u: goto label_415718;
        case 0x415720u: goto label_415720;
        case 0x415728u: goto label_415728;
        case 0x415730u: goto label_415730;
        case 0x415738u: goto label_415738;
        case 0x415748u: goto label_415748;
        case 0x41575cu: goto label_41575c;
        default: break;
    }

    ctx->pc = 0x415550u;

    // 0x415550: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x415550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x415554: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x415554u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x415558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x415558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41555c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x41555cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x415560: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x415560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x415564: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x415564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x415568: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x415568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x41556c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41556cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x415570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x415570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x415574: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x415574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x415578: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x415578u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x41557c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41557cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x415580: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x415580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x415584: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x415584u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x415588: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x415588u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x41558c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x415590: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x415590u;
    SET_GPR_U32(ctx, 31, 0x415598u);
    ctx->pc = 0x415594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415590u;
    // 0x415594: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x415590u, 0x415598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415598u;
label_415598:
    // 0x415598: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x415598u;
    {
        const bool branch_taken_0x415598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415598u;
        // 0x41559c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415598) {
            ctx->pc = 0x4155A8u;
            goto label_4155a8;
        }
    }
    ctx->pc = 0x4155A0u;
    // 0x4155a0: 0xc178116  jal         func_5E0458
    ctx->pc = 0x4155A0u;
    SET_GPR_U32(ctx, 31, 0x4155A8u);
    ctx->pc = 0x4155A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4155A0u;
    // 0x4155a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x4155A0u, 0x4155A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155A8u;
label_4155a8:
    // 0x4155a8: 0xc105256  jal         func_414958
    ctx->pc = 0x4155A8u;
    SET_GPR_U32(ctx, 31, 0x4155B0u);
    ctx->pc = 0x414958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414958u, 0x4155A8u, 0x4155B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155B0u;
label_4155b0:
    // 0x4155b0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x4155b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x4155b4: 0xc186c7a  jal         func_61B1E8
    ctx->pc = 0x4155B4u;
    SET_GPR_U32(ctx, 31, 0x4155BCu);
    ctx->pc = 0x4155B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4155B4u;
    // 0x4155b8: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1E8u, 0x4155B4u, 0x4155BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155BCu;
label_4155bc:
    // 0x4155bc: 0xc1c0f2c  jal         func_703CB0
    ctx->pc = 0x4155BCu;
    SET_GPR_U32(ctx, 31, 0x4155C4u);
    ctx->pc = 0x703CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CB0u, 0x4155BCu, 0x4155C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155C4u;
label_4155c4:
    // 0x4155c4: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x4155C4u;
    SET_GPR_U32(ctx, 31, 0x4155CCu);
    ctx->pc = 0x4155C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4155C4u;
    // 0x4155c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x4155C4u, 0x4155CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155CCu;
label_4155cc:
    // 0x4155cc: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x4155ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4155d0: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x4155D0u;
    SET_GPR_U32(ctx, 31, 0x4155D8u);
    ctx->pc = 0x4155D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4155D0u;
    // 0x4155d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x4155D0u, 0x4155D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155D8u;
label_4155d8:
    // 0x4155d8: 0xc175710  jal         func_5D5C40
    ctx->pc = 0x4155D8u;
    SET_GPR_U32(ctx, 31, 0x4155E0u);
    ctx->pc = 0x4155DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4155D8u;
    // 0x4155dc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x4155D8u, 0x4155E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155E0u;
label_4155e0:
    // 0x4155e0: 0xc175e62  jal         func_5D7988
    ctx->pc = 0x4155E0u;
    SET_GPR_U32(ctx, 31, 0x4155E8u);
    ctx->pc = 0x5D7988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7988u, 0x4155E0u, 0x4155E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155E8u;
label_4155e8:
    // 0x4155e8: 0xc175dea  jal         func_5D77A8
    ctx->pc = 0x4155E8u;
    SET_GPR_U32(ctx, 31, 0x4155F0u);
    ctx->pc = 0x5D77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77A8u, 0x4155E8u, 0x4155F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4155F0u;
label_4155f0:
    // 0x4155f0: 0x9605000c  lhu         $a1, 0xC($s0)
    ctx->pc = 0x4155f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4155f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4155f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4155f8: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x4155F8u;
    SET_GPR_U32(ctx, 31, 0x415600u);
    ctx->pc = 0x4155FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4155F8u;
    // 0x4155fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x4155F8u, 0x415600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415600u;
label_415600:
    // 0x415600: 0x96050010  lhu         $a1, 0x10($s0)
    ctx->pc = 0x415600u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x415604: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x415604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415608: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x415608u;
    SET_GPR_U32(ctx, 31, 0x415610u);
    ctx->pc = 0x41560Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415608u;
    // 0x41560c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x415608u, 0x415610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415610u;
label_415610:
    // 0x415610: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x415610u;
    SET_GPR_U32(ctx, 31, 0x415618u);
    ctx->pc = 0x415614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415610u;
    // 0x415614: 0x92040044  lbu         $a0, 0x44($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x415610u, 0x415618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415618u;
label_415618:
    // 0x415618: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x415618u;
    SET_GPR_U32(ctx, 31, 0x415620u);
    ctx->pc = 0x41561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415618u;
    // 0x41561c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x415618u, 0x415620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415620u;
label_415620:
    // 0x415620: 0x6a020033  ldl         $v0, 0x33($s0)
    ctx->pc = 0x415620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x415624: 0x6e02002c  ldr         $v0, 0x2C($s0)
    ctx->pc = 0x415624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x415628: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x415628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41562c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x41562cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x415630: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x415630u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415634: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x415634u;
    SET_GPR_U32(ctx, 31, 0x41563Cu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x415634u, 0x41563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41563Cu;
label_41563c:
    // 0x41563c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x41563cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x415640: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x415640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x415644: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x415644u;
    SET_GPR_U32(ctx, 31, 0x41564Cu);
    ctx->pc = 0x415648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415644u;
    // 0x415648: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x415644u, 0x41564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41564Cu;
label_41564c:
    // 0x41564c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41564cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x415650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x415650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x415654u;
    SET_GPR_U32(ctx, 31, 0x41565Cu);
    ctx->pc = 0x415658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415654u;
    // 0x415658: 0x24a57810  addiu       $a1, $a1, 0x7810 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x415654u, 0x41565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41565Cu;
label_41565c:
    // 0x41565c: 0xc1a55a0  jal         func_695680
    ctx->pc = 0x41565Cu;
    SET_GPR_U32(ctx, 31, 0x415664u);
    ctx->pc = 0x695680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695680u, 0x41565Cu, 0x415664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415664u;
label_415664:
    // 0x415664: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x415664u;
    SET_GPR_U32(ctx, 31, 0x41566Cu);
    ctx->pc = 0x415668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415664u;
    // 0x415668: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x415664u, 0x41566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41566Cu;
label_41566c:
    // 0x41566c: 0xc154890  jal         func_552240
    ctx->pc = 0x41566Cu;
    SET_GPR_U32(ctx, 31, 0x415674u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x41566Cu, 0x415674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415674u;
label_415674:
    // 0x415674: 0xc154994  jal         func_552650
    ctx->pc = 0x415674u;
    SET_GPR_U32(ctx, 31, 0x41567Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x415674u, 0x41567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41567Cu;
label_41567c:
    // 0x41567c: 0xc178456  jal         func_5E1158
    ctx->pc = 0x41567Cu;
    SET_GPR_U32(ctx, 31, 0x415684u);
    ctx->pc = 0x5E1158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1158u, 0x41567Cu, 0x415684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415684u;
label_415684:
    // 0x415684: 0xc177d82  jal         func_5DF608
    ctx->pc = 0x415684u;
    SET_GPR_U32(ctx, 31, 0x41568Cu);
    ctx->pc = 0x5DF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF608u, 0x415684u, 0x41568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41568Cu;
label_41568c:
    // 0x41568c: 0xc175e86  jal         func_5D7A18
    ctx->pc = 0x41568Cu;
    SET_GPR_U32(ctx, 31, 0x415694u);
    ctx->pc = 0x5D7A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7A18u, 0x41568Cu, 0x415694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415694u;
label_415694:
    // 0x415694: 0xc181556  jal         func_605558
    ctx->pc = 0x415694u;
    SET_GPR_U32(ctx, 31, 0x41569Cu);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x415694u, 0x41569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41569Cu;
label_41569c:
    // 0x41569c: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x41569Cu;
    SET_GPR_U32(ctx, 31, 0x4156A4u);
    ctx->pc = 0x4156A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41569Cu;
    // 0x4156a0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x41569Cu, 0x4156A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156A4u;
label_4156a4:
    // 0x4156a4: 0xc18645a  jal         func_619168
    ctx->pc = 0x4156A4u;
    SET_GPR_U32(ctx, 31, 0x4156ACu);
    ctx->pc = 0x619168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619168u, 0x4156A4u, 0x4156ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156ACu;
label_4156ac:
    // 0x4156ac: 0xc16ced0  jal         func_5B3B40
    ctx->pc = 0x4156ACu;
    SET_GPR_U32(ctx, 31, 0x4156B4u);
    ctx->pc = 0x4156B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4156ACu;
    // 0x4156b0: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B40u, 0x4156ACu, 0x4156B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156B4u;
label_4156b4:
    // 0x4156b4: 0xc1906f8  jal         func_641BE0
    ctx->pc = 0x4156B4u;
    SET_GPR_U32(ctx, 31, 0x4156BCu);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x4156B4u, 0x4156BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156BCu;
label_4156bc:
    // 0x4156bc: 0xc152484  jal         func_549210
    ctx->pc = 0x4156BCu;
    SET_GPR_U32(ctx, 31, 0x4156C4u);
    ctx->pc = 0x549210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549210u, 0x4156BCu, 0x4156C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156C4u;
label_4156c4:
    // 0x4156c4: 0xc1bd8b4  jal         func_6F62D0
    ctx->pc = 0x4156C4u;
    SET_GPR_U32(ctx, 31, 0x4156CCu);
    ctx->pc = 0x6F62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F62D0u, 0x4156C4u, 0x4156CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156CCu;
label_4156cc:
    // 0x4156cc: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x4156CCu;
    SET_GPR_U32(ctx, 31, 0x4156D4u);
    ctx->pc = 0x4156D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4156CCu;
    // 0x4156d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x4156CCu, 0x4156D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156D4u;
label_4156d4:
    // 0x4156d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4156D4u;
    {
        const bool branch_taken_0x4156d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4156d4) {
            ctx->pc = 0x4156E8u;
            goto label_4156e8;
        }
    }
    ctx->pc = 0x4156DCu;
    // 0x4156dc: 0x0  nop
    ctx->pc = 0x4156dcu;
    // NOP
label_4156e0:
    // 0x4156e0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x4156E0u;
    SET_GPR_U32(ctx, 31, 0x4156E8u);
    ctx->pc = 0x4156E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4156E0u;
    // 0x4156e4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x4156E0u, 0x4156E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156E8u;
label_4156e8:
    // 0x4156e8: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x4156E8u;
    SET_GPR_U32(ctx, 31, 0x4156F0u);
    ctx->pc = 0x4156ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4156E8u;
    // 0x4156ec: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x4156E8u, 0x4156F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4156F0u;
label_4156f0:
    // 0x4156f0: 0x0  nop
    ctx->pc = 0x4156f0u;
    // NOP
    // 0x4156f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4156F4u;
    {
        const bool branch_taken_0x4156f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4156f4) {
            ctx->pc = 0x4156E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4156e0;
        }
    }
    ctx->pc = 0x4156FCu;
    // 0x4156fc: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x4156FCu;
    SET_GPR_U32(ctx, 31, 0x415704u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x4156FCu, 0x415704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415704u;
label_415704:
    // 0x415704: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x415704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415708: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x415708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41570c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x41570cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x415710: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x415710u;
    SET_GPR_U32(ctx, 31, 0x415718u);
    ctx->pc = 0x415714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415710u;
    // 0x415714: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x415710u, 0x415718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415718u;
label_415718:
    // 0x415718: 0xc14af42  jal         func_52BD08
    ctx->pc = 0x415718u;
    SET_GPR_U32(ctx, 31, 0x415720u);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x415718u, 0x415720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415720u;
label_415720:
    // 0x415720: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x415720u;
    SET_GPR_U32(ctx, 31, 0x415728u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x415720u, 0x415728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415728u;
label_415728:
    // 0x415728: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x415728u;
    SET_GPR_U32(ctx, 31, 0x415730u);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x415728u, 0x415730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415730u;
label_415730:
    // 0x415730: 0xc173ac8  jal         func_5CEB20
    ctx->pc = 0x415730u;
    SET_GPR_U32(ctx, 31, 0x415738u);
    ctx->pc = 0x5CEB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEB20u, 0x415730u, 0x415738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415738u;
label_415738:
    // 0x415738: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x415738u;
    {
        const bool branch_taken_0x415738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x415738) {
            ctx->pc = 0x415750u;
            goto label_415750;
        }
    }
    ctx->pc = 0x415740u;
    // 0x415740: 0xc1bae26  jal         func_6EB898
    ctx->pc = 0x415740u;
    SET_GPR_U32(ctx, 31, 0x415748u);
    ctx->pc = 0x415744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415740u;
    // 0x415744: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB898u, 0x415740u, 0x415748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415748u;
label_415748:
    // 0x415748: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x415748u;
    {
        const bool branch_taken_0x415748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415748u;
        // 0x41574c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415748) {
            ctx->pc = 0x415760u;
            goto label_415760;
        }
    }
    ctx->pc = 0x415750u;
label_415750:
    // 0x415750: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x415750u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x415754: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x415754u;
    SET_GPR_U32(ctx, 31, 0x41575Cu);
    ctx->pc = 0x415758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415754u;
    // 0x415758: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x415754u, 0x41575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41575Cu;
label_41575c:
    // 0x41575c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41575cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_415760:
    // 0x415760: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x415760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415764: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x415764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x415768: 0x3e00008  jr          $ra
    ctx->pc = 0x415768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415768u;
        // 0x41576c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415770u;
}
