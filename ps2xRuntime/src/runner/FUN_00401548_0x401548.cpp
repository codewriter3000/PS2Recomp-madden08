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

// Function: FUN_00401548
// Address: 0x401548 - 0x4016a8
void FUN_00401548_0x401548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00401548_0x401548");
#endif

    switch (ctx->pc) {
        case 0x401578u: goto label_401578;
        case 0x40158cu: goto label_40158c;
        case 0x4015a8u: goto label_4015a8;
        case 0x4015b8u: goto label_4015b8;
        case 0x4015ccu: goto label_4015cc;
        case 0x4015dcu: goto label_4015dc;
        case 0x4015f0u: goto label_4015f0;
        case 0x401604u: goto label_401604;
        case 0x401620u: goto label_401620;
        case 0x401634u: goto label_401634;
        case 0x401648u: goto label_401648;
        case 0x40165cu: goto label_40165c;
        default: break;
    }

    ctx->pc = 0x401548u;

    // 0x401548: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x401548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x40154c: 0x24060518  addiu       $a2, $zero, 0x518
    ctx->pc = 0x40154cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1304));
    // 0x401550: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x401550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x401554: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x401554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x401558: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x401558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40155c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x40155cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401560: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x401560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x401564: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x401564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x401568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x401568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40156c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40156cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x401570: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x401570u;
    SET_GPR_U32(ctx, 31, 0x401578u);
    ctx->pc = 0x401574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401570u;
    // 0x401574: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x401570u, 0x401578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401578u;
label_401578:
    // 0x401578: 0x26510314  addiu       $s1, $s2, 0x314
    ctx->pc = 0x401578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 788));
    // 0x40157c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40157cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401584: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401584u;
    SET_GPR_U32(ctx, 31, 0x40158Cu);
    ctx->pc = 0x401588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401584u;
    // 0x401588: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401584u, 0x40158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40158Cu;
label_40158c:
    // 0x40158c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x40158cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x401590: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x401590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x401594: 0x26102a68  addiu       $s0, $s0, 0x2A68
    ctx->pc = 0x401594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10856));
    // 0x401598: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x401598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40159c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x40159cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015a0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4015A0u;
    SET_GPR_U32(ctx, 31, 0x4015A8u);
    ctx->pc = 0x4015A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4015A0u;
    // 0x4015a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4015A0u, 0x4015A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4015A8u;
label_4015a8:
    // 0x4015a8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4015a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4015ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4015acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4015B0u;
    SET_GPR_U32(ctx, 31, 0x4015B8u);
    ctx->pc = 0x4015B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4015B0u;
    // 0x4015b4: 0x24a52d30  addiu       $a1, $a1, 0x2D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4015B0u, 0x4015B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4015B8u;
label_4015b8:
    // 0x4015b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4015b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015bc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x4015bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4015c0: 0x26650040  addiu       $a1, $s3, 0x40
    ctx->pc = 0x4015c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x4015c4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4015C4u;
    SET_GPR_U32(ctx, 31, 0x4015CCu);
    ctx->pc = 0x4015C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4015C4u;
    // 0x4015c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4015C4u, 0x4015CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4015CCu;
label_4015cc:
    // 0x4015cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4015ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4015d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4015d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015d4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4015D4u;
    SET_GPR_U32(ctx, 31, 0x4015DCu);
    ctx->pc = 0x4015D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4015D4u;
    // 0x4015d8: 0x24a52d00  addiu       $a1, $a1, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4015D4u, 0x4015DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4015DCu;
label_4015dc:
    // 0x4015dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4015dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015e0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x4015e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x4015e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4015e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015e8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4015E8u;
    SET_GPR_U32(ctx, 31, 0x4015F0u);
    ctx->pc = 0x4015ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4015E8u;
    // 0x4015ec: 0x26650060  addiu       $a1, $s3, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4015E8u, 0x4015F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4015F0u;
label_4015f0:
    // 0x4015f0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4015f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4015f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4015f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4015f8: 0x24c62d18  addiu       $a2, $a2, 0x2D18
    ctx->pc = 0x4015f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11544));
    // 0x4015fc: 0xc0ffdda  jal         func_3FF768
    ctx->pc = 0x4015FCu;
    SET_GPR_U32(ctx, 31, 0x401604u);
    ctx->pc = 0x401600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4015FCu;
    // 0x401600: 0x26650460  addiu       $a1, $s3, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF768u, 0x4015FCu, 0x401604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401604u;
label_401604:
    // 0x401604: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x401604u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x401608: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40160c: 0x26102d28  addiu       $s0, $s0, 0x2D28
    ctx->pc = 0x40160cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11560));
    // 0x401610: 0x26660464  addiu       $a2, $s3, 0x464
    ctx->pc = 0x401610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1124));
    // 0x401614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401618: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401618u;
    SET_GPR_U32(ctx, 31, 0x401620u);
    ctx->pc = 0x40161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401618u;
    // 0x40161c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401618u, 0x401620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401620u;
label_401620:
    // 0x401620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401628: 0x26660491  addiu       $a2, $s3, 0x491
    ctx->pc = 0x401628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1169));
    // 0x40162c: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x40162Cu;
    SET_GPR_U32(ctx, 31, 0x401634u);
    ctx->pc = 0x401630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40162Cu;
    // 0x401630: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x40162Cu, 0x401634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401634u;
label_401634:
    // 0x401634: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401638: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40163c: 0x266604be  addiu       $a2, $s3, 0x4BE
    ctx->pc = 0x40163cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1214));
    // 0x401640: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401640u;
    SET_GPR_U32(ctx, 31, 0x401648u);
    ctx->pc = 0x401644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401640u;
    // 0x401644: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401640u, 0x401648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401648u;
label_401648:
    // 0x401648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40164c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40164cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401650: 0x266604eb  addiu       $a2, $s3, 0x4EB
    ctx->pc = 0x401650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1259));
    // 0x401654: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401654u;
    SET_GPR_U32(ctx, 31, 0x40165Cu);
    ctx->pc = 0x401658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401654u;
    // 0x401658: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401654u, 0x40165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40165Cu;
label_40165c:
    // 0x40165c: 0x82620465  lb          $v0, 0x465($s3)
    ctx->pc = 0x40165cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1125)));
    // 0x401660: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x401660u;
    {
        const bool branch_taken_0x401660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401660u;
        // 0x401664: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401660) {
            ctx->pc = 0x401690u;
            goto label_401690;
        }
    }
    ctx->pc = 0x401668u;
    // 0x401668: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x401668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40166c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x40166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x401670: 0x24472d38  addiu       $a3, $v0, 0x2D38
    ctx->pc = 0x401670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11576));
    // 0x401674: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x401674u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x102D38u));
    // 0x401678: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x401678u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x102D39u));
    // 0x40167c: 0x80e60002  lb          $a2, 0x2($a3)
    ctx->pc = 0x40167cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x102D3Au));
    // 0x401680: 0xa2640465  sb          $a0, 0x465($s3)
    ctx->pc = 0x401680u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1125), (uint8_t)GPR_U32(ctx, 4));
    // 0x401684: 0xa2650466  sb          $a1, 0x466($s3)
    ctx->pc = 0x401684u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1126), (uint8_t)GPR_U32(ctx, 5));
    // 0x401688: 0xa2660467  sb          $a2, 0x467($s3)
    ctx->pc = 0x401688u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1127), (uint8_t)GPR_U32(ctx, 6));
    // 0x40168c: 0xa2630464  sb          $v1, 0x464($s3)
    ctx->pc = 0x40168cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1124), (uint8_t)GPR_U32(ctx, 3));
label_401690:
    // 0x401690: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x401690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x401694: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x401694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x401698: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x401698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40169c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40169cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4016a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4016A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4016A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4016A0u;
        // 0x4016a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4016A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4016A8u;
}
