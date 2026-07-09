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

// Function: sub_0029D570
// Address: 0x29d570 - 0x29e510
void sub_0029D570_0x29d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D570_0x29d570");
#endif

    switch (ctx->pc) {
        case 0x29d5fcu: goto label_29d5fc;
        case 0x29d610u: goto label_29d610;
        case 0x29d630u: goto label_29d630;
        case 0x29d648u: goto label_29d648;
        case 0x29d658u: goto label_29d658;
        case 0x29d668u: goto label_29d668;
        case 0x29d678u: goto label_29d678;
        case 0x29d688u: goto label_29d688;
        case 0x29d698u: goto label_29d698;
        case 0x29d6a8u: goto label_29d6a8;
        case 0x29d74cu: goto label_29d74c;
        case 0x29d778u: goto label_29d778;
        case 0x29d780u: goto label_29d780;
        case 0x29d794u: goto label_29d794;
        case 0x29d7acu: goto label_29d7ac;
        case 0x29d7c4u: goto label_29d7c4;
        case 0x29d7dcu: goto label_29d7dc;
        case 0x29d814u: goto label_29d814;
        case 0x29d894u: goto label_29d894;
        case 0x29d8b8u: goto label_29d8b8;
        case 0x29d8d0u: goto label_29d8d0;
        case 0x29d8e8u: goto label_29d8e8;
        case 0x29d914u: goto label_29d914;
        case 0x29d928u: goto label_29d928;
        case 0x29d944u: goto label_29d944;
        case 0x29d9b4u: goto label_29d9b4;
        case 0x29d9d8u: goto label_29d9d8;
        case 0x29d9f0u: goto label_29d9f0;
        case 0x29da1cu: goto label_29da1c;
        case 0x29da30u: goto label_29da30;
        case 0x29da4cu: goto label_29da4c;
        case 0x29dabcu: goto label_29dabc;
        case 0x29dae0u: goto label_29dae0;
        case 0x29daf8u: goto label_29daf8;
        case 0x29db10u: goto label_29db10;
        case 0x29db3cu: goto label_29db3c;
        case 0x29db50u: goto label_29db50;
        case 0x29db6cu: goto label_29db6c;
        case 0x29dbd0u: goto label_29dbd0;
        case 0x29dbf4u: goto label_29dbf4;
        case 0x29dc7cu: goto label_29dc7c;
        case 0x29dca0u: goto label_29dca0;
        case 0x29dcb8u: goto label_29dcb8;
        case 0x29dcd0u: goto label_29dcd0;
        case 0x29dce8u: goto label_29dce8;
        case 0x29dd70u: goto label_29dd70;
        case 0x29dd94u: goto label_29dd94;
        case 0x29ddacu: goto label_29ddac;
        case 0x29ddc4u: goto label_29ddc4;
        case 0x29dddcu: goto label_29dddc;
        case 0x29de4cu: goto label_29de4c;
        case 0x29de70u: goto label_29de70;
        case 0x29de88u: goto label_29de88;
        case 0x29dec0u: goto label_29dec0;
        case 0x29ded4u: goto label_29ded4;
        case 0x29def0u: goto label_29def0;
        case 0x29df08u: goto label_29df08;
        case 0x29df78u: goto label_29df78;
        case 0x29df9cu: goto label_29df9c;
        case 0x29dfc8u: goto label_29dfc8;
        case 0x29dfdcu: goto label_29dfdc;
        case 0x29dff8u: goto label_29dff8;
        case 0x29e010u: goto label_29e010;
        case 0x29e028u: goto label_29e028;
        case 0x29e040u: goto label_29e040;
        case 0x29e064u: goto label_29e064;
        case 0x29e080u: goto label_29e080;
        case 0x29e128u: goto label_29e128;
        case 0x29e140u: goto label_29e140;
        case 0x29e150u: goto label_29e150;
        case 0x29e168u: goto label_29e168;
        case 0x29e178u: goto label_29e178;
        case 0x29e188u: goto label_29e188;
        case 0x29e198u: goto label_29e198;
        case 0x29e1a8u: goto label_29e1a8;
        case 0x29e1b8u: goto label_29e1b8;
        case 0x29e1c4u: goto label_29e1c4;
        case 0x29e1e0u: goto label_29e1e0;
        case 0x29e200u: goto label_29e200;
        case 0x29e21cu: goto label_29e21c;
        case 0x29e230u: goto label_29e230;
        case 0x29e24cu: goto label_29e24c;
        case 0x29e270u: goto label_29e270;
        case 0x29e2a8u: goto label_29e2a8;
        case 0x29e2b8u: goto label_29e2b8;
        case 0x29e2e0u: goto label_29e2e0;
        case 0x29e314u: goto label_29e314;
        case 0x29e32cu: goto label_29e32c;
        case 0x29e34cu: goto label_29e34c;
        case 0x29e358u: goto label_29e358;
        case 0x29e380u: goto label_29e380;
        case 0x29e3c0u: goto label_29e3c0;
        case 0x29e3dcu: goto label_29e3dc;
        case 0x29e3f0u: goto label_29e3f0;
        case 0x29e418u: goto label_29e418;
        case 0x29e444u: goto label_29e444;
        case 0x29e458u: goto label_29e458;
        case 0x29e46cu: goto label_29e46c;
        case 0x29e47cu: goto label_29e47c;
        case 0x29e48cu: goto label_29e48c;
        case 0x29e49cu: goto label_29e49c;
        case 0x29e4acu: goto label_29e4ac;
        case 0x29e4bcu: goto label_29e4bc;
        case 0x29e4ccu: goto label_29e4cc;
        case 0x29e4dcu: goto label_29e4dc;
        default: break;
    }

    ctx->pc = 0x29d570u;

    // 0x29d570: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x29d570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x29d574: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29d574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29d578: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x29d578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x29d57c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x29d57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29d580: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x29d580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x29d584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29d584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d588: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x29d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x29d58c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x29d58cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d590: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x29d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x29d594: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x29d594u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d598: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x29d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x29d59c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x29d59cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d5a0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x29d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x29d5a4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d5a8: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x29d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x29d5ac: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x29d5acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d5b0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x29d5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x29d5b4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x29d5b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d5b8: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x29d5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29d5bc: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x29d5bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d5c0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x29d5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x29d5c4: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x29d5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x29d5c8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x29d5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x29d5cc: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x29d5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29d5d0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x29d5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x29d5d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x29d5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d5d8: 0xafab005c  sw          $t3, 0x5C($sp)
    ctx->pc = 0x29d5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 11));
    // 0x29d5dc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x29d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x29d5e0: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x29d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x29d5e4: 0x8fb20108  lw          $s2, 0x108($sp)
    ctx->pc = 0x29d5e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x29d5e8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x29d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x29d5ec: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x29d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x29d5f0: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x29d5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x29d5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D5F4u;
    SET_GPR_U32(ctx, 31, 0x29D5FCu);
    ctx->pc = 0x29D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D5F4u;
    // 0x29d5f8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D5F4u, 0x29D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D5FCu;
label_29d5fc:
    // 0x29d5fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29d5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d600: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x29D600u;
    {
        const bool branch_taken_0x29d600 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x29d600) {
            ctx->pc = 0x29D604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D600u;
            // 0x29d604: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D61Cu;
            goto label_29d61c;
        }
    }
    ctx->pc = 0x29D608u;
    // 0x29d608: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x29D608u;
    SET_GPR_U32(ctx, 31, 0x29D610u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x29D608u, 0x29D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D610u;
label_29d610:
    // 0x29d610: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x29d610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x29d614: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x29d614u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x29d618: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d618u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29d61c:
    // 0x29d61c: 0x260707d7  addiu       $a3, $s0, 0x7D7
    ctx->pc = 0x29d61cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2007));
    // 0x29d620: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d624: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29d624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d628: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D628u;
    SET_GPR_U32(ctx, 31, 0x29D630u);
    ctx->pc = 0x29D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D628u;
    // 0x29d62c: 0x24c6b5c8  addiu       $a2, $a2, -0x4A38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D628u, 0x29D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D630u;
label_29d630:
    // 0x29d630: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29d630u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29d634: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29d634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d638: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29d638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29d63c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29d63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d640: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D640u;
    SET_GPR_U32(ctx, 31, 0x29D648u);
    ctx->pc = 0x29D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D640u;
    // 0x29d644: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D640u, 0x29D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D648u;
label_29d648:
    // 0x29d648: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29d648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d64c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29d64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d650: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D650u;
    SET_GPR_U32(ctx, 31, 0x29D658u);
    ctx->pc = 0x29D654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D650u;
    // 0x29d654: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D650u, 0x29D658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D658u;
label_29d658:
    // 0x29d658: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29d658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d65c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29d65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d660: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D660u;
    SET_GPR_U32(ctx, 31, 0x29D668u);
    ctx->pc = 0x29D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D660u;
    // 0x29d664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D660u, 0x29D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D668u;
label_29d668:
    // 0x29d668: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29d668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d66c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29d66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d670: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D670u;
    SET_GPR_U32(ctx, 31, 0x29D678u);
    ctx->pc = 0x29D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D670u;
    // 0x29d674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D670u, 0x29D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D678u;
label_29d678:
    // 0x29d678: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29d678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d67c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29d67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d680: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D680u;
    SET_GPR_U32(ctx, 31, 0x29D688u);
    ctx->pc = 0x29D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D680u;
    // 0x29d684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D680u, 0x29D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D688u;
label_29d688:
    // 0x29d688: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29d688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29d68c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29d68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d690: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D690u;
    SET_GPR_U32(ctx, 31, 0x29D698u);
    ctx->pc = 0x29D694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D690u;
    // 0x29d694: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D690u, 0x29D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D698u;
label_29d698:
    // 0x29d698: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x29d698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x29d69c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29d69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d6a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D6A0u;
    SET_GPR_U32(ctx, 31, 0x29D6A8u);
    ctx->pc = 0x29D6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D6A0u;
    // 0x29d6a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D6A0u, 0x29D6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D6A8u;
label_29d6a8:
    // 0x29d6a8: 0x16200267  bnez        $s1, . + 4 + (0x267 << 2)
    ctx->pc = 0x29D6A8u;
    {
        const bool branch_taken_0x29d6a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D6A8u;
        // 0x29d6ac: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d6a8) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29D6B0u;
    // 0x29d6b0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x29d6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29d6b4: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x29d6b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x29d6b8: 0x10400261  beqz        $v0, . + 4 + (0x261 << 2)
    ctx->pc = 0x29D6B8u;
    {
        const bool branch_taken_0x29d6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D6B8u;
        // 0x29d6bc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d6b8) {
            ctx->pc = 0x29E040u;
            goto label_29e040;
        }
    }
    ctx->pc = 0x29D6C0u;
    // 0x29d6c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29d6c4: 0x2442b850  addiu       $v0, $v0, -0x47B0
    ctx->pc = 0x29d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948944));
    // 0x29d6c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29d6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29d6cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29d6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29d6d0: 0x800008  jr          $a0
    ctx->pc = 0x29D6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29D6D8u: goto label_29d6d8;
            case 0x29D82Cu: goto label_29d82c;
            case 0x29D958u: goto label_29d958;
            case 0x29DA60u: goto label_29da60;
            case 0x29DB74u: goto label_29db74;
            case 0x29DC08u: goto label_29dc08;
            case 0x29DCFCu: goto label_29dcfc;
            case 0x29DDF0u: goto label_29ddf0;
            case 0x29DF10u: goto label_29df10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D6D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29D6D8u;
label_29d6d8:
    // 0x29d6d8: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29d6d8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29d6dc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29d6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29d6e0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29d6e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29d6e4: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29d6e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29d6e8: 0x3c026d63  lui         $v0, 0x6D63
    ctx->pc = 0x29d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
    // 0x29d6ec: 0x3c037461  lui         $v1, 0x7461
    ctx->pc = 0x29d6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29793 << 16));
    // 0x29d6f0: 0x34426173  ori         $v0, $v0, 0x6173
    ctx->pc = 0x29d6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24947);
    // 0x29d6f4: 0x34636173  ori         $v1, $v1, 0x6173
    ctx->pc = 0x29d6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24947);
    // 0x29d6f8: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29d6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29d6fc: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29d6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29d700: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29d700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29d704: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29d704u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29d708: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29d708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29d70c: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29d70cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29d710: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29d710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29d714: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29d714u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29d718: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29d718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29d71c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29d71cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29d720: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29d720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29d724: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x29d724u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x29d728: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29d728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29d72c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29d72cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29d730: 0x35086173  ori         $t0, $t0, 0x6173
    ctx->pc = 0x29d730u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24947);
    // 0x29d734: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29d734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29d738: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29d738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29d73c: 0x354a6173  ori         $t2, $t2, 0x6173
    ctx->pc = 0x29d73cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)24947);
    // 0x29d740: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29d740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29d744: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29D744u;
    SET_GPR_U32(ctx, 31, 0x29D74Cu);
    ctx->pc = 0x29D748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D744u;
    // 0x29d748: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29D744u, 0x29D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D74Cu;
label_29d74c:
    // 0x29d74c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29d74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d750: 0x1620023d  bnez        $s1, . + 4 + (0x23D << 2)
    ctx->pc = 0x29D750u;
    {
        const bool branch_taken_0x29d750 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D750u;
        // 0x29d754: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d750) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29D758u;
    // 0x29d758: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x29d758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29d75c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29d75cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29d760: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x29d760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29d764: 0x2610b5d8  addiu       $s0, $s0, -0x4A28
    ctx->pc = 0x29d764u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948312));
    // 0x29d768: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x29d768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29d76c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29d76cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29d770: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x29D770u;
    SET_GPR_U32(ctx, 31, 0x29D778u);
    ctx->pc = 0x29D774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D770u;
    // 0x29d774: 0x8fa8004c  lw          $t0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x29D770u, 0x29D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D778u;
label_29d778:
    // 0x29d778: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29D778u;
    SET_GPR_U32(ctx, 31, 0x29D780u);
    ctx->pc = 0x29D77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D778u;
    // 0x29d77c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29D778u, 0x29D780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D780u;
label_29d780:
    // 0x29d780: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d784: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29d784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d788: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29d788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d78c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D78Cu;
    SET_GPR_U32(ctx, 31, 0x29D794u);
    ctx->pc = 0x29D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D78Cu;
    // 0x29d790: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D78Cu, 0x29D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D794u;
label_29d794:
    // 0x29d794: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29d794u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29d798: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d79c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d7a0: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18
    ctx->pc = 0x29d7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    // 0x29d7a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D7A4u;
    SET_GPR_U32(ctx, 31, 0x29D7ACu);
    ctx->pc = 0x29D7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D7A4u;
    // 0x29d7a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D7A4u, 0x29D7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D7ACu;
label_29d7ac:
    // 0x29d7ac: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29d7acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29d7b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d7b4: 0x24c6b5f8  addiu       $a2, $a2, -0x4A08
    ctx->pc = 0x29d7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948344));
    // 0x29d7b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d7bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D7BCu;
    SET_GPR_U32(ctx, 31, 0x29D7C4u);
    ctx->pc = 0x29D7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D7BCu;
    // 0x29d7c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D7BCu, 0x29D7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D7C4u;
label_29d7c4:
    // 0x29d7c4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d7c8: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29d7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29d7cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29d7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d7d0: 0x24c6b608  addiu       $a2, $a2, -0x49F8
    ctx->pc = 0x29d7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948360));
    // 0x29d7d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D7D4u;
    SET_GPR_U32(ctx, 31, 0x29D7DCu);
    ctx->pc = 0x29D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D7D4u;
    // 0x29d7d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D7D4u, 0x29D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D7DCu;
label_29d7dc:
    // 0x29d7dc: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x29d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29d7e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x29D7E0u;
    {
        const bool branch_taken_0x29d7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D7E0u;
        // 0x29d7e4: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d7e0) {
            ctx->pc = 0x29D81Cu;
            goto label_29d81c;
        }
    }
    ctx->pc = 0x29D7E8u;
    // 0x29d7e8: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x29d7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29d7ec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29d7ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29d7f0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x29d7f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x29d7f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x29d7f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d7f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29d7f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d7fc: 0x0  nop
    ctx->pc = 0x29d7fcu;
    // NOP
    // 0x29d800: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29d800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29d804: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x29d804u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29d808: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x29d808u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x29d80c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29D80Cu;
    SET_GPR_U32(ctx, 31, 0x29D814u);
    ctx->pc = 0x29D810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D80Cu;
    // 0x29d810: 0x2610b618  addiu       $s0, $s0, -0x49E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29D80Cu, 0x29D814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D814u;
label_29d814:
    // 0x29d814: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x29D814u;
    {
        const bool branch_taken_0x29d814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D814u;
        // 0x29d818: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d814) {
            ctx->pc = 0x29DB40u;
            goto label_29db40;
        }
    }
    ctx->pc = 0x29D81Cu;
label_29d81c:
    // 0x29d81c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d820: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29d820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29d824: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x29D824u;
    {
        const bool branch_taken_0x29d824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D824u;
        // 0x29d828: 0x24a5b630  addiu       $a1, $a1, -0x49D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d824) {
            ctx->pc = 0x29DB64u;
            goto label_29db64;
        }
    }
    ctx->pc = 0x29D82Cu;
label_29d82c:
    // 0x29d82c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29d82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29d830: 0x3c027566  lui         $v0, 0x7566
    ctx->pc = 0x29d830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30054 << 16));
    // 0x29d834: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29d834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29d838: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29d838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29d83c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29d83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29d840: 0x34427573  ori         $v0, $v0, 0x7573
    ctx->pc = 0x29d840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30067);
    // 0x29d844: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29d844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29d848: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29d848u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29d84c: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29d84cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29d850: 0x3c0a7461  lui         $t2, 0x7461
    ctx->pc = 0x29d850u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29793 << 16));
    // 0x29d854: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29d854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29d858: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29d858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29d85c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29d85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29d860: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x29d860u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x29d864: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29d864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29d868: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29d868u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29d86c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29d86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29d870: 0x35087573  ori         $t0, $t0, 0x7573
    ctx->pc = 0x29d870u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30067);
    // 0x29d874: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29d874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29d878: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29d878u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29d87c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29d87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29d880: 0x354a7573  ori         $t2, $t2, 0x7573
    ctx->pc = 0x29d880u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30067);
    // 0x29d884: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29d884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29d888: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29d888u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29d88c: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29D88Cu;
    SET_GPR_U32(ctx, 31, 0x29D894u);
    ctx->pc = 0x29D890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D88Cu;
    // 0x29d890: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29D88Cu, 0x29D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D894u;
label_29d894:
    // 0x29d894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29d894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d898: 0x162001eb  bnez        $s1, . + 4 + (0x1EB << 2)
    ctx->pc = 0x29D898u;
    {
        const bool branch_taken_0x29d898 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D898u;
        // 0x29d89c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d898) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29D8A0u;
    // 0x29d8a0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29d8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29d8a4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d8a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d8ac: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18
    ctx->pc = 0x29d8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    // 0x29d8b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D8B0u;
    SET_GPR_U32(ctx, 31, 0x29D8B8u);
    ctx->pc = 0x29D8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D8B0u;
    // 0x29d8b4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D8B0u, 0x29D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D8B8u;
label_29d8b8:
    // 0x29d8b8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29d8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29d8bc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d8c0: 0x24c6b640  addiu       $a2, $a2, -0x49C0
    ctx->pc = 0x29d8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948416));
    // 0x29d8c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d8c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D8C8u;
    SET_GPR_U32(ctx, 31, 0x29D8D0u);
    ctx->pc = 0x29D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D8C8u;
    // 0x29d8cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D8C8u, 0x29D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D8D0u;
label_29d8d0:
    // 0x29d8d0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d8d4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29d8d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29d8d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29d8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d8dc: 0x24c6b650  addiu       $a2, $a2, -0x49B0
    ctx->pc = 0x29d8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948432));
    // 0x29d8e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D8E0u;
    SET_GPR_U32(ctx, 31, 0x29D8E8u);
    ctx->pc = 0x29D8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D8E0u;
    // 0x29d8e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D8E0u, 0x29D8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D8E8u;
label_29d8e8:
    // 0x29d8e8: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x29d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29d8ec: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29D8ECu;
    {
        const bool branch_taken_0x29d8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D8ECu;
        // 0x29d8f0: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d8ec) {
            ctx->pc = 0x29D930u;
            goto label_29d930;
        }
    }
    ctx->pc = 0x29D8F4u;
    // 0x29d8f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29d8f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29d8f8: 0x0  nop
    ctx->pc = 0x29d8f8u;
    // NOP
    // 0x29d8fc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29d8fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29d900: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x29d900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d904: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29d904u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29d908: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29d908u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29d90c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29D90Cu;
    SET_GPR_U32(ctx, 31, 0x29D914u);
    ctx->pc = 0x29D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D90Cu;
    // 0x29d910: 0x2610b660  addiu       $s0, $s0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29D90Cu, 0x29D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D914u;
label_29d914:
    // 0x29d914: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29d914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d918: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29d918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d91c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29d91cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d920: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D920u;
    SET_GPR_U32(ctx, 31, 0x29D928u);
    ctx->pc = 0x29D924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D920u;
    // 0x29d924: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D920u, 0x29D928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D928u;
label_29d928:
    // 0x29d928: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29D928u;
    {
        const bool branch_taken_0x29d928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D928u;
        // 0x29d92c: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d928) {
            ctx->pc = 0x29D948u;
            goto label_29d948;
        }
    }
    ctx->pc = 0x29D930u;
label_29d930:
    // 0x29d930: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d934: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d938: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x29d938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
    // 0x29d93c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29D93Cu;
    SET_GPR_U32(ctx, 31, 0x29D944u);
    ctx->pc = 0x29D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D93Cu;
    // 0x29d940: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29D93Cu, 0x29D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D944u;
label_29d944:
    // 0x29d944: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29d948:
    // 0x29d948: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29d948u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29d94c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29d94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29d950: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x29D950u;
    {
        const bool branch_taken_0x29d950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D950u;
        // 0x29d954: 0x24c6b680  addiu       $a2, $a2, -0x4980 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d950) {
            ctx->pc = 0x29DF00u;
            goto label_29df00;
        }
    }
    ctx->pc = 0x29D958u;
label_29d958:
    // 0x29d958: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29d958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29d95c: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29d95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29d960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29d960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29d964: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x29d964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x29d968: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x29d968u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x29d96c: 0x3c0a6474  lui         $t2, 0x6474
    ctx->pc = 0x29d96cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25716 << 16));
    // 0x29d970: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29d970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29d974: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29d974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29d978: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29d978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29d97c: 0x34c66373  ori         $a2, $a2, 0x6373
    ctx->pc = 0x29d97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25459);
    // 0x29d980: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29d980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29d984: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29d984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29d988: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29d988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29d98c: 0x35086373  ori         $t0, $t0, 0x6373
    ctx->pc = 0x29d98cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25459);
    // 0x29d990: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29d990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29d994: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29d994u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29d998: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29d998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29d99c: 0x354a6373  ori         $t2, $t2, 0x6373
    ctx->pc = 0x29d99cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25459);
    // 0x29d9a0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29d9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29d9a4: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29d9a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29d9a8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29d9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29d9ac: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29D9ACu;
    SET_GPR_U32(ctx, 31, 0x29D9B4u);
    ctx->pc = 0x29D9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D9ACu;
    // 0x29d9b0: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29D9ACu, 0x29D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D9B4u;
label_29d9b4:
    // 0x29d9b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29d9b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d9b8: 0x162001a3  bnez        $s1, . + 4 + (0x1A3 << 2)
    ctx->pc = 0x29D9B8u;
    {
        const bool branch_taken_0x29d9b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D9B8u;
        // 0x29d9bc: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d9b8) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29D9C0u;
    // 0x29d9c0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29d9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29d9c4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d9c8: 0x24c6b690  addiu       $a2, $a2, -0x4970
    ctx->pc = 0x29d9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948496));
    // 0x29d9cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29d9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d9d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D9D0u;
    SET_GPR_U32(ctx, 31, 0x29D9D8u);
    ctx->pc = 0x29D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D9D0u;
    // 0x29d9d4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D9D0u, 0x29D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D9D8u;
label_29d9d8:
    // 0x29d9d8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29d9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29d9dc: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29d9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29d9e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29d9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d9e4: 0x24c6b6a0  addiu       $a2, $a2, -0x4960
    ctx->pc = 0x29d9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948512));
    // 0x29d9e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29D9E8u;
    SET_GPR_U32(ctx, 31, 0x29D9F0u);
    ctx->pc = 0x29D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D9E8u;
    // 0x29d9ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29D9E8u, 0x29D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D9F0u;
label_29d9f0:
    // 0x29d9f0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x29d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29d9f4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29D9F4u;
    {
        const bool branch_taken_0x29d9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D9F4u;
        // 0x29d9f8: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d9f4) {
            ctx->pc = 0x29DA38u;
            goto label_29da38;
        }
    }
    ctx->pc = 0x29D9FCu;
    // 0x29d9fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29d9fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29da00: 0x0  nop
    ctx->pc = 0x29da00u;
    // NOP
    // 0x29da04: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29da04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29da08: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x29da08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29da0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29da0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29da10: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29da10u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29da14: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29DA14u;
    SET_GPR_U32(ctx, 31, 0x29DA1Cu);
    ctx->pc = 0x29DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DA14u;
    // 0x29da18: 0x2610b6b0  addiu       $s0, $s0, -0x4950 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29DA14u, 0x29DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DA1Cu;
label_29da1c:
    // 0x29da1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29da20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29da20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29da24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29da24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29da28: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DA28u;
    SET_GPR_U32(ctx, 31, 0x29DA30u);
    ctx->pc = 0x29DA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DA28u;
    // 0x29da2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DA28u, 0x29DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DA30u;
label_29da30:
    // 0x29da30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29DA30u;
    {
        const bool branch_taken_0x29da30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DA30u;
        // 0x29da34: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29da30) {
            ctx->pc = 0x29DA50u;
            goto label_29da50;
        }
    }
    ctx->pc = 0x29DA38u;
label_29da38:
    // 0x29da38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29da38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29da3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29da3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29da40: 0x24a5b6c0  addiu       $a1, $a1, -0x4940
    ctx->pc = 0x29da40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948544));
    // 0x29da44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29DA44u;
    SET_GPR_U32(ctx, 31, 0x29DA4Cu);
    ctx->pc = 0x29DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DA44u;
    // 0x29da48: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29DA44u, 0x29DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DA4Cu;
label_29da4c:
    // 0x29da4c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29da4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29da50:
    // 0x29da50: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29da50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29da54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29da54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29da58: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x29DA58u;
    {
        const bool branch_taken_0x29da58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DA58u;
        // 0x29da5c: 0x24c6b6d0  addiu       $a2, $a2, -0x4930 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29da58) {
            ctx->pc = 0x29DF00u;
            goto label_29df00;
        }
    }
    ctx->pc = 0x29DA60u;
label_29da60:
    // 0x29da60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29da60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29da64: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29da64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29da68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29da68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29da6c: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29da6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29da70: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29da70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29da74: 0x3c0a7461  lui         $t2, 0x7461
    ctx->pc = 0x29da74u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29793 << 16));
    // 0x29da78: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29da7c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29da7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29da80: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29da80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29da84: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x29da84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x29da88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29da88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29da8c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29da8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29da90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29da90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29da94: 0x35087573  ori         $t0, $t0, 0x7573
    ctx->pc = 0x29da94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30067);
    // 0x29da98: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29da98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29da9c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29da9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29daa0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29daa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29daa4: 0x354a7573  ori         $t2, $t2, 0x7573
    ctx->pc = 0x29daa4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30067);
    // 0x29daa8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29daa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29daac: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29daacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29dab0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29dab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29dab4: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29DAB4u;
    SET_GPR_U32(ctx, 31, 0x29DABCu);
    ctx->pc = 0x29DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DAB4u;
    // 0x29dab8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29DAB4u, 0x29DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DABCu;
label_29dabc:
    // 0x29dabc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29dabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dac0: 0x16200161  bnez        $s1, . + 4 + (0x161 << 2)
    ctx->pc = 0x29DAC0u;
    {
        const bool branch_taken_0x29dac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DAC0u;
        // 0x29dac4: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dac0) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29DAC8u;
    // 0x29dac8: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29dac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29dacc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29daccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dad0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29dad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dad4: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18
    ctx->pc = 0x29dad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    // 0x29dad8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DAD8u;
    SET_GPR_U32(ctx, 31, 0x29DAE0u);
    ctx->pc = 0x29DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DAD8u;
    // 0x29dadc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DAD8u, 0x29DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DAE0u;
label_29dae0:
    // 0x29dae0: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29dae0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29dae4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dae4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dae8: 0x24c6b640  addiu       $a2, $a2, -0x49C0
    ctx->pc = 0x29dae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948416));
    // 0x29daec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29daecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29daf0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DAF0u;
    SET_GPR_U32(ctx, 31, 0x29DAF8u);
    ctx->pc = 0x29DAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DAF0u;
    // 0x29daf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DAF0u, 0x29DAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DAF8u;
label_29daf8:
    // 0x29daf8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29daf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dafc: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29dafcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29db00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29db00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29db04: 0x24c6b650  addiu       $a2, $a2, -0x49B0
    ctx->pc = 0x29db04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948432));
    // 0x29db08: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DB08u;
    SET_GPR_U32(ctx, 31, 0x29DB10u);
    ctx->pc = 0x29DB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DB08u;
    // 0x29db0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DB08u, 0x29DB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DB10u;
label_29db10:
    // 0x29db10: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x29db10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29db14: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29DB14u;
    {
        const bool branch_taken_0x29db14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DB14u;
        // 0x29db18: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29db14) {
            ctx->pc = 0x29DB58u;
            goto label_29db58;
        }
    }
    ctx->pc = 0x29DB1Cu;
    // 0x29db1c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29db1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29db20: 0x0  nop
    ctx->pc = 0x29db20u;
    // NOP
    // 0x29db24: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29db24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29db28: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x29db28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29db2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29db2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29db30: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29db30u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29db34: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29DB34u;
    SET_GPR_U32(ctx, 31, 0x29DB3Cu);
    ctx->pc = 0x29DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DB34u;
    // 0x29db38: 0x2610b660  addiu       $s0, $s0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29DB34u, 0x29DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DB3Cu;
label_29db3c:
    // 0x29db3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29db3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_29db40:
    // 0x29db40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29db40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29db44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29db44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29db48: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DB48u;
    SET_GPR_U32(ctx, 31, 0x29DB50u);
    ctx->pc = 0x29DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DB48u;
    // 0x29db4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DB48u, 0x29DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DB50u;
label_29db50:
    // 0x29db50: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x29DB50u;
    {
        const bool branch_taken_0x29db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29db50) {
            ctx->pc = 0x29E040u;
            goto label_29e040;
        }
    }
    ctx->pc = 0x29DB58u;
label_29db58:
    // 0x29db58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29db58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29db5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29db60: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x29db60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
label_29db64:
    // 0x29db64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29DB64u;
    SET_GPR_U32(ctx, 31, 0x29DB6Cu);
    ctx->pc = 0x29DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DB64u;
    // 0x29db68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29DB64u, 0x29DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DB6Cu;
label_29db6c:
    // 0x29db6c: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x29DB6Cu;
    {
        const bool branch_taken_0x29db6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29db6c) {
            ctx->pc = 0x29E040u;
            goto label_29e040;
        }
    }
    ctx->pc = 0x29DB74u;
label_29db74:
    // 0x29db74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29db74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29db78: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x29db78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x29db7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29db7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29db80: 0x3c066170  lui         $a2, 0x6170
    ctx->pc = 0x29db80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24944 << 16));
    // 0x29db84: 0x3c086173  lui         $t0, 0x6173
    ctx->pc = 0x29db84u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24947 << 16));
    // 0x29db88: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x29db88u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x29db8c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29db8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29db90: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29db90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29db94: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29db94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29db98: 0x34c66f73  ori         $a2, $a2, 0x6F73
    ctx->pc = 0x29db98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28531);
    // 0x29db9c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29db9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29dba0: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29dba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29dba4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29dba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29dba8: 0x35086f73  ori         $t0, $t0, 0x6F73
    ctx->pc = 0x29dba8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28531);
    // 0x29dbac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29dbb0: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29dbb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29dbb4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29dbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29dbb8: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x29dbb8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x29dbbc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29dbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29dbc0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x29dbc0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dbc4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29dbc8: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29DBC8u;
    SET_GPR_U32(ctx, 31, 0x29DBD0u);
    ctx->pc = 0x29DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DBC8u;
    // 0x29dbcc: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29DBC8u, 0x29DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DBD0u;
label_29dbd0:
    // 0x29dbd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29dbd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dbd4: 0x1620011c  bnez        $s1, . + 4 + (0x11C << 2)
    ctx->pc = 0x29DBD4u;
    {
        const bool branch_taken_0x29dbd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DBD4u;
        // 0x29dbd8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dbd4) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29DBDCu;
    // 0x29dbdc: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29dbdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29dbe0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dbe4: 0x24c6b6e0  addiu       $a2, $a2, -0x4920
    ctx->pc = 0x29dbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948576));
    // 0x29dbe8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29dbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dbec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DBECu;
    SET_GPR_U32(ctx, 31, 0x29DBF4u);
    ctx->pc = 0x29DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DBECu;
    // 0x29dbf0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DBECu, 0x29DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DBF4u;
label_29dbf4:
    // 0x29dbf4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dbf8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29dbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29dbfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29dbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dc00: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x29DC00u;
    {
        const bool branch_taken_0x29dc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DC00u;
        // 0x29dc04: 0x24c6b6f0  addiu       $a2, $a2, -0x4910 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dc00) {
            ctx->pc = 0x29DF00u;
            goto label_29df00;
        }
    }
    ctx->pc = 0x29DC08u;
label_29dc08:
    // 0x29dc08: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29dc08u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29dc0c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29dc0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29dc10: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29dc10u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29dc14: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29dc14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29dc18: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x29dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x29dc1c: 0x3c037266  lui         $v1, 0x7266
    ctx->pc = 0x29dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29286 << 16));
    // 0x29dc20: 0x34426c73  ori         $v0, $v0, 0x6C73
    ctx->pc = 0x29dc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27763);
    // 0x29dc24: 0x34636c73  ori         $v1, $v1, 0x6C73
    ctx->pc = 0x29dc24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27763);
    // 0x29dc28: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29dc2c: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x29dc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x29dc30: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29dc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29dc34: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x29dc34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x29dc38: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29dc3c: 0x3c086b73  lui         $t0, 0x6B73
    ctx->pc = 0x29dc3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27507 << 16));
    // 0x29dc40: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29dc40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29dc44: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29dc44u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29dc48: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29dc4c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29dc4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29dc50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29dc54: 0x34c66473  ori         $a2, $a2, 0x6473
    ctx->pc = 0x29dc54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25715);
    // 0x29dc58: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29dc5c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29dc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29dc60: 0x35086c73  ori         $t0, $t0, 0x6C73
    ctx->pc = 0x29dc60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27763);
    // 0x29dc64: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29dc64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29dc68: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29dc6c: 0x354a7373  ori         $t2, $t2, 0x7373
    ctx->pc = 0x29dc6cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29555);
    // 0x29dc70: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29dc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29dc74: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29DC74u;
    SET_GPR_U32(ctx, 31, 0x29DC7Cu);
    ctx->pc = 0x29DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DC74u;
    // 0x29dc78: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29DC74u, 0x29DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DC7Cu;
label_29dc7c:
    // 0x29dc7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29dc7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dc80: 0x162000f1  bnez        $s1, . + 4 + (0xF1 << 2)
    ctx->pc = 0x29DC80u;
    {
        const bool branch_taken_0x29dc80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DC80u;
        // 0x29dc84: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dc80) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29DC88u;
    // 0x29dc88: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29dc88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29dc8c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dc90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29dc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dc94: 0x24c6b700  addiu       $a2, $a2, -0x4900
    ctx->pc = 0x29dc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948608));
    // 0x29dc98: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DC98u;
    SET_GPR_U32(ctx, 31, 0x29DCA0u);
    ctx->pc = 0x29DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DC98u;
    // 0x29dc9c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DC98u, 0x29DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DCA0u;
label_29dca0:
    // 0x29dca0: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29dca0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29dca4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dca4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dca8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29dca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dcac: 0x24c6b710  addiu       $a2, $a2, -0x48F0
    ctx->pc = 0x29dcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948624));
    // 0x29dcb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DCB0u;
    SET_GPR_U32(ctx, 31, 0x29DCB8u);
    ctx->pc = 0x29DCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DCB0u;
    // 0x29dcb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DCB0u, 0x29DCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DCB8u;
label_29dcb8:
    // 0x29dcb8: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29dcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29dcbc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dcc0: 0x24c6b720  addiu       $a2, $a2, -0x48E0
    ctx->pc = 0x29dcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948640));
    // 0x29dcc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29dcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dcc8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DCC8u;
    SET_GPR_U32(ctx, 31, 0x29DCD0u);
    ctx->pc = 0x29DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DCC8u;
    // 0x29dccc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DCC8u, 0x29DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DCD0u;
label_29dcd0:
    // 0x29dcd0: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29dcd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29dcd4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dcd8: 0x24c6b730  addiu       $a2, $a2, -0x48D0
    ctx->pc = 0x29dcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948656));
    // 0x29dcdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29dcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dce0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DCE0u;
    SET_GPR_U32(ctx, 31, 0x29DCE8u);
    ctx->pc = 0x29DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DCE0u;
    // 0x29dce4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DCE0u, 0x29DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DCE8u;
label_29dce8:
    // 0x29dce8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dcec: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x29dcecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29dcf0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29dcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29dcf4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x29DCF4u;
    {
        const bool branch_taken_0x29dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DCF4u;
        // 0x29dcf8: 0x24c6b740  addiu       $a2, $a2, -0x48C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dcf4) {
            ctx->pc = 0x29DF00u;
            goto label_29df00;
        }
    }
    ctx->pc = 0x29DCFCu;
label_29dcfc:
    // 0x29dcfc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29dcfcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29dd00: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29dd00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29dd04: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29dd04u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29dd08: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29dd08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29dd0c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x29dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x29dd10: 0x3c037266  lui         $v1, 0x7266
    ctx->pc = 0x29dd10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29286 << 16));
    // 0x29dd14: 0x34426c73  ori         $v0, $v0, 0x6C73
    ctx->pc = 0x29dd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27763);
    // 0x29dd18: 0x34636c73  ori         $v1, $v1, 0x6C73
    ctx->pc = 0x29dd18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27763);
    // 0x29dd1c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29dd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29dd20: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x29dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x29dd24: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29dd24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29dd28: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x29dd28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x29dd2c: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29dd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29dd30: 0x3c086470  lui         $t0, 0x6470
    ctx->pc = 0x29dd30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25712 << 16));
    // 0x29dd34: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29dd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29dd38: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29dd38u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29dd3c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29dd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29dd40: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29dd40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29dd44: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29dd48: 0x34c66473  ori         $a2, $a2, 0x6473
    ctx->pc = 0x29dd48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25715);
    // 0x29dd4c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29dd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29dd50: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29dd50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29dd54: 0x35086473  ori         $t0, $t0, 0x6473
    ctx->pc = 0x29dd54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25715);
    // 0x29dd58: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29dd58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29dd5c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29dd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29dd60: 0x354a7373  ori         $t2, $t2, 0x7373
    ctx->pc = 0x29dd60u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29555);
    // 0x29dd64: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29dd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29dd68: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29DD68u;
    SET_GPR_U32(ctx, 31, 0x29DD70u);
    ctx->pc = 0x29DD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DD68u;
    // 0x29dd6c: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29DD68u, 0x29DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DD70u;
label_29dd70:
    // 0x29dd70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29dd70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dd74: 0x162000b4  bnez        $s1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x29DD74u;
    {
        const bool branch_taken_0x29dd74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DD74u;
        // 0x29dd78: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dd74) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29DD7Cu;
    // 0x29dd7c: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29dd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29dd80: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dd80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dd84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29dd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dd88: 0x24c6b750  addiu       $a2, $a2, -0x48B0
    ctx->pc = 0x29dd88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948688));
    // 0x29dd8c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DD8Cu;
    SET_GPR_U32(ctx, 31, 0x29DD94u);
    ctx->pc = 0x29DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DD8Cu;
    // 0x29dd90: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DD8Cu, 0x29DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DD94u;
label_29dd94:
    // 0x29dd94: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29dd94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29dd98: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dd98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dd9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29dd9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dda0: 0x24c6b760  addiu       $a2, $a2, -0x48A0
    ctx->pc = 0x29dda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948704));
    // 0x29dda4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DDA4u;
    SET_GPR_U32(ctx, 31, 0x29DDACu);
    ctx->pc = 0x29DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DDA4u;
    // 0x29dda8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DDA4u, 0x29DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DDACu;
label_29ddac:
    // 0x29ddac: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29ddacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29ddb0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29ddb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29ddb4: 0x24c6b770  addiu       $a2, $a2, -0x4890
    ctx->pc = 0x29ddb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948720));
    // 0x29ddb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29ddb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ddbc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DDBCu;
    SET_GPR_U32(ctx, 31, 0x29DDC4u);
    ctx->pc = 0x29DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DDBCu;
    // 0x29ddc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DDBCu, 0x29DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DDC4u;
label_29ddc4:
    // 0x29ddc4: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29ddc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ddc8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29ddc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29ddcc: 0x24c6b780  addiu       $a2, $a2, -0x4880
    ctx->pc = 0x29ddccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948736));
    // 0x29ddd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29ddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ddd4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DDD4u;
    SET_GPR_U32(ctx, 31, 0x29DDDCu);
    ctx->pc = 0x29DDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DDD4u;
    // 0x29ddd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DDD4u, 0x29DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DDDCu;
label_29dddc:
    // 0x29dddc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dddcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29dde0: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x29dde0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29dde4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29dde8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x29DDE8u;
    {
        const bool branch_taken_0x29dde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DDE8u;
        // 0x29ddec: 0x24c6b790  addiu       $a2, $a2, -0x4870 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dde8) {
            ctx->pc = 0x29DF00u;
            goto label_29df00;
        }
    }
    ctx->pc = 0x29DDF0u;
label_29ddf0:
    // 0x29ddf0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29ddf4: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x29ddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x29ddf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29ddf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29ddfc: 0x3c066d66  lui         $a2, 0x6D66
    ctx->pc = 0x29ddfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28006 << 16));
    // 0x29de00: 0x3c086166  lui         $t0, 0x6166
    ctx->pc = 0x29de00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24934 << 16));
    // 0x29de04: 0x3c0a4c66  lui         $t2, 0x4C66
    ctx->pc = 0x29de04u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19558 << 16));
    // 0x29de08: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29de08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29de0c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29de0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29de10: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29de10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29de14: 0x34c66b73  ori         $a2, $a2, 0x6B73
    ctx->pc = 0x29de14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27507);
    // 0x29de18: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29de18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29de1c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29de1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29de20: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29de20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29de24: 0x35086b73  ori         $t0, $t0, 0x6B73
    ctx->pc = 0x29de24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27507);
    // 0x29de28: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29de28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29de2c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29de2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29de30: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29de30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29de34: 0x354a6b73  ori         $t2, $t2, 0x6B73
    ctx->pc = 0x29de34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)27507);
    // 0x29de38: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29de38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29de3c: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29de3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29de40: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29de40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29de44: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29DE44u;
    SET_GPR_U32(ctx, 31, 0x29DE4Cu);
    ctx->pc = 0x29DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DE44u;
    // 0x29de48: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29DE44u, 0x29DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DE4Cu;
label_29de4c:
    // 0x29de4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29de4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29de50: 0x1620007d  bnez        $s1, . + 4 + (0x7D << 2)
    ctx->pc = 0x29DE50u;
    {
        const bool branch_taken_0x29de50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DE50u;
        // 0x29de54: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29de50) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29DE58u;
    // 0x29de58: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29de58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29de5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29de5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29de60: 0x24c6d508  addiu       $a2, $a2, -0x2AF8
    ctx->pc = 0x29de60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956296));
    // 0x29de64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29de64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29de68: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DE68u;
    SET_GPR_U32(ctx, 31, 0x29DE70u);
    ctx->pc = 0x29DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DE68u;
    // 0x29de6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DE68u, 0x29DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DE70u;
label_29de70:
    // 0x29de70: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29de70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29de74: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29de74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29de78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29de78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29de7c: 0x24c6d510  addiu       $a2, $a2, -0x2AF0
    ctx->pc = 0x29de7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956304));
    // 0x29de80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DE80u;
    SET_GPR_U32(ctx, 31, 0x29DE88u);
    ctx->pc = 0x29DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DE80u;
    // 0x29de84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DE80u, 0x29DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DE88u;
label_29de88:
    // 0x29de88: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x29de88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29de8c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x29DE8Cu;
    {
        const bool branch_taken_0x29de8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DE8Cu;
        // 0x29de90: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29de8c) {
            ctx->pc = 0x29DEDCu;
            goto label_29dedc;
        }
    }
    ctx->pc = 0x29DE94u;
    // 0x29de94: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x29de94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29de98: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29de98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29de9c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x29de9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x29dea0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x29dea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29dea4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29dea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29dea8: 0x0  nop
    ctx->pc = 0x29dea8u;
    // NOP
    // 0x29deac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29deacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29deb0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x29deb0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29deb4: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x29deb4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x29deb8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29DEB8u;
    SET_GPR_U32(ctx, 31, 0x29DEC0u);
    ctx->pc = 0x29DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DEB8u;
    // 0x29debc: 0x2610b7a0  addiu       $s0, $s0, -0x4860 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29DEB8u, 0x29DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DEC0u;
label_29dec0:
    // 0x29dec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29dec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dec4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29dec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dec8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29dec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29decc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DECCu;
    SET_GPR_U32(ctx, 31, 0x29DED4u);
    ctx->pc = 0x29DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DECCu;
    // 0x29ded0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DECCu, 0x29DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DED4u;
label_29ded4:
    // 0x29ded4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29DED4u;
    {
        const bool branch_taken_0x29ded4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DED4u;
        // 0x29ded8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ded4) {
            ctx->pc = 0x29DEF4u;
            goto label_29def4;
        }
    }
    ctx->pc = 0x29DEDCu;
label_29dedc:
    // 0x29dedc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29dedcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29dee0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29dee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dee4: 0x24a5b7b0  addiu       $a1, $a1, -0x4850
    ctx->pc = 0x29dee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948784));
    // 0x29dee8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29DEE8u;
    SET_GPR_U32(ctx, 31, 0x29DEF0u);
    ctx->pc = 0x29DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DEE8u;
    // 0x29deec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29DEE8u, 0x29DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DEF0u;
label_29def0:
    // 0x29def0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29def0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29def4:
    // 0x29def4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29def4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29def8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29def8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29defc: 0x24c6d518  addiu       $a2, $a2, -0x2AE8
    ctx->pc = 0x29defcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956312));
label_29df00:
    // 0x29df00: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DF00u;
    SET_GPR_U32(ctx, 31, 0x29DF08u);
    ctx->pc = 0x29DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DF00u;
    // 0x29df04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DF00u, 0x29DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DF08u;
label_29df08:
    // 0x29df08: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x29DF08u;
    {
        const bool branch_taken_0x29df08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29df08) {
            ctx->pc = 0x29E040u;
            goto label_29e040;
        }
    }
    ctx->pc = 0x29DF10u;
label_29df10:
    // 0x29df10: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29df10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29df14: 0x3c026274  lui         $v0, 0x6274
    ctx->pc = 0x29df14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25204 << 16));
    // 0x29df18: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29df18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29df1c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29df20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29df20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29df24: 0x34427073  ori         $v0, $v0, 0x7073
    ctx->pc = 0x29df24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28787);
    // 0x29df28: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x29df28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x29df2c: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x29df2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x29df30: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x29df30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x29df34: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x29df34u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x29df38: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29df38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29df3c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x29df3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x29df40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29df44: 0x34c67073  ori         $a2, $a2, 0x7073
    ctx->pc = 0x29df44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28787);
    // 0x29df48: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29df48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29df4c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29df4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29df50: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29df50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29df54: 0x35087073  ori         $t0, $t0, 0x7073
    ctx->pc = 0x29df54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28787);
    // 0x29df58: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29df58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29df5c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29df5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29df60: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29df60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29df64: 0x354a7073  ori         $t2, $t2, 0x7073
    ctx->pc = 0x29df64u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)28787);
    // 0x29df68: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29df68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29df6c: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29df6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29df70: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29DF70u;
    SET_GPR_U32(ctx, 31, 0x29DF78u);
    ctx->pc = 0x29DF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DF70u;
    // 0x29df74: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29DF70u, 0x29DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DF78u;
label_29df78:
    // 0x29df78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29df78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29df7c: 0x16200032  bnez        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x29DF7Cu;
    {
        const bool branch_taken_0x29df7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DF7Cu;
        // 0x29df80: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29df7c) {
            ctx->pc = 0x29E048u;
            goto label_29e048;
        }
    }
    ctx->pc = 0x29DF84u;
    // 0x29df84: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29df84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29df88: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29df88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29df8c: 0x24c6b7c0  addiu       $a2, $a2, -0x4840
    ctx->pc = 0x29df8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948800));
    // 0x29df90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29df90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29df94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DF94u;
    SET_GPR_U32(ctx, 31, 0x29DF9Cu);
    ctx->pc = 0x29DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DF94u;
    // 0x29df98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DF94u, 0x29DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DF9Cu;
label_29df9c:
    // 0x29df9c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x29df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29dfa0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29DFA0u;
    {
        const bool branch_taken_0x29dfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DFA0u;
        // 0x29dfa4: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dfa0) {
            ctx->pc = 0x29DFE4u;
            goto label_29dfe4;
        }
    }
    ctx->pc = 0x29DFA8u;
    // 0x29dfa8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29dfa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29dfac: 0x0  nop
    ctx->pc = 0x29dfacu;
    // NOP
    // 0x29dfb0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29dfb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29dfb4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x29dfb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29dfb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29dfb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29dfbc: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29dfbcu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29dfc0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29DFC0u;
    SET_GPR_U32(ctx, 31, 0x29DFC8u);
    ctx->pc = 0x29DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DFC0u;
    // 0x29dfc4: 0x2610b7d0  addiu       $s0, $s0, -0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29DFC0u, 0x29DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DFC8u;
label_29dfc8:
    // 0x29dfc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dfcc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29dfccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dfd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29dfd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dfd4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29DFD4u;
    SET_GPR_U32(ctx, 31, 0x29DFDCu);
    ctx->pc = 0x29DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DFD4u;
    // 0x29dfd8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29DFD4u, 0x29DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DFDCu;
label_29dfdc:
    // 0x29dfdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29DFDCu;
    {
        const bool branch_taken_0x29dfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DFDCu;
        // 0x29dfe0: 0x8fa70048  lw          $a3, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dfdc) {
            ctx->pc = 0x29DFFCu;
            goto label_29dffc;
        }
    }
    ctx->pc = 0x29DFE4u;
label_29dfe4:
    // 0x29dfe4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29dfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29dfe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29dfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dfec: 0x24a5b7e0  addiu       $a1, $a1, -0x4820
    ctx->pc = 0x29dfecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948832));
    // 0x29dff0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29DFF0u;
    SET_GPR_U32(ctx, 31, 0x29DFF8u);
    ctx->pc = 0x29DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DFF0u;
    // 0x29dff4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29DFF0u, 0x29DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DFF8u;
label_29dff8:
    // 0x29dff8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29dff8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_29dffc:
    // 0x29dffc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29dffcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e000: 0x24c6b7f0  addiu       $a2, $a2, -0x4810
    ctx->pc = 0x29e000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948848));
    // 0x29e004: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29e004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e008: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E008u;
    SET_GPR_U32(ctx, 31, 0x29E010u);
    ctx->pc = 0x29E00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E008u;
    // 0x29e00c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E008u, 0x29E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E010u;
label_29e010:
    // 0x29e010: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29e010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29e014: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e014u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e018: 0x24c6b800  addiu       $a2, $a2, -0x4800
    ctx->pc = 0x29e018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948864));
    // 0x29e01c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29e01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e020: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E020u;
    SET_GPR_U32(ctx, 31, 0x29E028u);
    ctx->pc = 0x29E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E020u;
    // 0x29e024: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E020u, 0x29E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E028u;
label_29e028:
    // 0x29e028: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29e028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29e02c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29e02cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29e030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29e030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e034: 0x24c6b810  addiu       $a2, $a2, -0x47F0
    ctx->pc = 0x29e034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948880));
    // 0x29e038: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29E038u;
    SET_GPR_U32(ctx, 31, 0x29E040u);
    ctx->pc = 0x29E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E038u;
    // 0x29e03c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29E038u, 0x29E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E040u;
label_29e040:
    // 0x29e040: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x29E040u;
    {
        const bool branch_taken_0x29e040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E040u;
        // 0x29e044: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e040) {
            ctx->pc = 0x29E080u;
            goto label_29e080;
        }
    }
    ctx->pc = 0x29E048u;
label_29e048:
    // 0x29e048: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29e048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29e04c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29E04Cu;
    {
        const bool branch_taken_0x29e04c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E04Cu;
        // 0x29e050: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e04c) {
            ctx->pc = 0x29E06Cu;
            goto label_29e06c;
        }
    }
    ctx->pc = 0x29E054u;
    // 0x29e054: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e058: 0x24a5b820  addiu       $a1, $a1, -0x47E0
    ctx->pc = 0x29e058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948896));
    // 0x29e05c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E05Cu;
    SET_GPR_U32(ctx, 31, 0x29E064u);
    ctx->pc = 0x29E060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E05Cu;
    // 0x29e060: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E05Cu, 0x29E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E064u;
label_29e064:
    // 0x29e064: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E064u;
    {
        const bool branch_taken_0x29e064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E064u;
        // 0x29e068: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e064) {
            ctx->pc = 0x29E084u;
            goto label_29e084;
        }
    }
    ctx->pc = 0x29E06Cu;
label_29e06c:
    // 0x29e06c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e06cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e070: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e074: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x29e074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x29e078: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E078u;
    SET_GPR_U32(ctx, 31, 0x29E080u);
    ctx->pc = 0x29E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E078u;
    // 0x29e07c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E078u, 0x29E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E080u;
label_29e080:
    // 0x29e080: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x29e080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_29e084:
    // 0x29e084: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x29e084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29e088: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x29e088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29e08c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x29e08cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29e090: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x29e090u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29e094: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x29e094u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29e098: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x29e098u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29e09c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x29e09cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29e0a0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x29e0a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29e0a4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x29e0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29e0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x29E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E0A8u;
        // 0x29e0ac: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E0B0u;
    // 0x29e0b0: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x29e0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x29e0b4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x29e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x29e0b8: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x29e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x29e0bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29e0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0c4: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x29e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x29e0c8: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x29e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x29e0cc: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x29e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x29e0d0: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x29e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x29e0d4: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x29e0d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x29e0d8: 0x7fb70260  sq          $s7, 0x260($sp)
    ctx->pc = 0x29e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 23));
    // 0x29e0dc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29e0dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0e0: 0x7fbe0250  sq          $fp, 0x250($sp)
    ctx->pc = 0x29e0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 30));
    // 0x29e0e4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x29e0e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0e8: 0x8fb202e8  lw          $s2, 0x2E8($sp)
    ctx->pc = 0x29e0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 744)));
    // 0x29e0ec: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x29e0ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0f0: 0xafa60230  sw          $a2, 0x230($sp)
    ctx->pc = 0x29e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 6));
    // 0x29e0f4: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x29e0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x29e0f8: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x29e0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x29e0fc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x29e0fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x29e100: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x29e100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x29e104: 0x2631d500  addiu       $s1, $s1, -0x2B00
    ctx->pc = 0x29e104u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956288));
    // 0x29e108: 0xafaa0234  sw          $t2, 0x234($sp)
    ctx->pc = 0x29e108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 10));
    // 0x29e10c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x29e10cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e110: 0xafab0238  sw          $t3, 0x238($sp)
    ctx->pc = 0x29e110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 11));
    // 0x29e114: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x29e114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x29e118: 0xafa20228  sw          $v0, 0x228($sp)
    ctx->pc = 0x29e118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 2));
    // 0x29e11c: 0xafa0022c  sw          $zero, 0x22C($sp)
    ctx->pc = 0x29e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 0));
    // 0x29e120: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x29E120u;
    SET_GPR_U32(ctx, 31, 0x29E128u);
    ctx->pc = 0x29E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E120u;
    // 0x29e124: 0x8f94fd7c  lw          $s4, -0x284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x29E120u, 0x29E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E128u;
label_29e128:
    // 0x29e128: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29e128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29e12c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e134: 0x24a5d520  addiu       $a1, $a1, -0x2AE0
    ctx->pc = 0x29e134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956320));
    // 0x29e138: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E138u;
    SET_GPR_U32(ctx, 31, 0x29E140u);
    ctx->pc = 0x29E13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E138u;
    // 0x29e13c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E138u, 0x29E140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E140u;
label_29e140:
    // 0x29e140: 0x8fa40230  lw          $a0, 0x230($sp)
    ctx->pc = 0x29e140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x29e144: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e148: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E148u;
    SET_GPR_U32(ctx, 31, 0x29E150u);
    ctx->pc = 0x29E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E148u;
    // 0x29e14c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E148u, 0x29E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E150u;
label_29e150:
    // 0x29e150: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29e150u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29e154: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e158: 0x2610d528  addiu       $s0, $s0, -0x2AD8
    ctx->pc = 0x29e158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956328));
    // 0x29e15c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29e15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e160: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E160u;
    SET_GPR_U32(ctx, 31, 0x29E168u);
    ctx->pc = 0x29E164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E160u;
    // 0x29e164: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E160u, 0x29E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E168u;
label_29e168:
    // 0x29e168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e16c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e170: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E170u;
    SET_GPR_U32(ctx, 31, 0x29E178u);
    ctx->pc = 0x29E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E170u;
    // 0x29e174: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E170u, 0x29E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E178u;
label_29e178:
    // 0x29e178: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e17c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e180: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E180u;
    SET_GPR_U32(ctx, 31, 0x29E188u);
    ctx->pc = 0x29E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E180u;
    // 0x29e184: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E180u, 0x29E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E188u;
label_29e188:
    // 0x29e188: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x29e188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x29e18c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E190u;
    SET_GPR_U32(ctx, 31, 0x29E198u);
    ctx->pc = 0x29E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E190u;
    // 0x29e194: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E190u, 0x29E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E198u;
label_29e198:
    // 0x29e198: 0x8fa40238  lw          $a0, 0x238($sp)
    ctx->pc = 0x29e198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x29e19c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E1A0u;
    SET_GPR_U32(ctx, 31, 0x29E1A8u);
    ctx->pc = 0x29E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1A0u;
    // 0x29e1a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E1A0u, 0x29E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1A8u;
label_29e1a8:
    // 0x29e1a8: 0x8fa402e0  lw          $a0, 0x2E0($sp)
    ctx->pc = 0x29e1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x29e1ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E1B0u;
    SET_GPR_U32(ctx, 31, 0x29E1B8u);
    ctx->pc = 0x29E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1B0u;
    // 0x29e1b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E1B0u, 0x29E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1B8u;
label_29e1b8:
    // 0x29e1b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1bc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x29E1BCu;
    SET_GPR_U32(ctx, 31, 0x29E1C4u);
    ctx->pc = 0x29E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1BCu;
    // 0x29e1c0: 0x27a50220  addiu       $a1, $sp, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x29E1BCu, 0x29E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1C4u;
label_29e1c4:
    // 0x29e1c4: 0x93a30220  lbu         $v1, 0x220($sp)
    ctx->pc = 0x29e1c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x29e1c8: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x29E1C8u;
    {
        const bool branch_taken_0x29e1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e1c8) {
            ctx->pc = 0x29E418u;
            goto label_29e418;
        }
    }
    ctx->pc = 0x29E1D0u;
    // 0x29e1d0: 0x16a00097  bnez        $s5, . + 4 + (0x97 << 2)
    ctx->pc = 0x29E1D0u;
    {
        const bool branch_taken_0x29e1d0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1D0u;
        // 0x29e1d4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e1d0) {
            ctx->pc = 0x29E430u;
            goto label_29e430;
        }
    }
    ctx->pc = 0x29E1D8u;
    // 0x29e1d8: 0xc0a91f0  jal         func_2A47C0
    ctx->pc = 0x29E1D8u;
    SET_GPR_U32(ctx, 31, 0x29E1E0u);
    ctx->pc = 0x2A47C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A47C0u, 0x29E1D8u, 0x29E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1E0u;
label_29e1e0:
    // 0x29e1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29e1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1e4: 0x8f82fd80  lw          $v0, -0x280($gp)
    ctx->pc = 0x29e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966656)));
    // 0x29e1e8: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E1E8u;
    {
        const bool branch_taken_0x29e1e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1E8u;
        // 0x29e1ec: 0x8f82fd84  lw          $v0, -0x27C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e1e8) {
            ctx->pc = 0x29E1F8u;
            goto label_29e1f8;
        }
    }
    ctx->pc = 0x29E1F0u;
    // 0x29e1f0: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29E1F0u;
    {
        const bool branch_taken_0x29e1f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1F0u;
        // 0x29e1f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e1f0) {
            ctx->pc = 0x29E20Cu;
            goto label_29e20c;
        }
    }
    ctx->pc = 0x29E1F8u;
label_29e1f8:
    // 0x29e1f8: 0xc0a903c  jal         func_2A40F0
    ctx->pc = 0x29E1F8u;
    SET_GPR_U32(ctx, 31, 0x29E200u);
    ctx->pc = 0x29E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1F8u;
    // 0x29e1fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A40F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A40F0u, 0x29E1F8u, 0x29E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E200u;
label_29e200:
    // 0x29e200: 0xaf90fd84  sw          $s0, -0x27C($gp)
    ctx->pc = 0x29e200u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966660), GPR_U32(ctx, 16));
    // 0x29e204: 0xaf94fd80  sw          $s4, -0x280($gp)
    ctx->pc = 0x29e204u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966656), GPR_U32(ctx, 20));
    // 0x29e208: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_29e20c:
    // 0x29e20c: 0x27a50224  addiu       $a1, $sp, 0x224
    ctx->pc = 0x29e20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x29e210: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e214: 0xc0a90da  jal         func_2A4368
    ctx->pc = 0x29E214u;
    SET_GPR_U32(ctx, 31, 0x29E21Cu);
    ctx->pc = 0x29E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E214u;
    // 0x29e218: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4368u, 0x29E214u, 0x29E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E21Cu;
label_29e21c:
    // 0x29e21c: 0x8fa40224  lw          $a0, 0x224($sp)
    ctx->pc = 0x29e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x29e220: 0x10910004  beq         $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29E220u;
    {
        const bool branch_taken_0x29e220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x29E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E220u;
        // 0x29e224: 0x8fb00228  lw          $s0, 0x228($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e220) {
            ctx->pc = 0x29E234u;
            goto label_29e234;
        }
    }
    ctx->pc = 0x29E228u;
    // 0x29e228: 0xc0a8fae  jal         func_2A3EB8
    ctx->pc = 0x29E228u;
    SET_GPR_U32(ctx, 31, 0x29E230u);
    ctx->pc = 0x29E22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E228u;
    // 0x29e22c: 0x27a50228  addiu       $a1, $sp, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3EB8u, 0x29E228u, 0x29E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E230u;
label_29e230:
    // 0x29e230: 0x8fb00228  lw          $s0, 0x228($sp)
    ctx->pc = 0x29e230u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_29e234:
    // 0x29e234: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x29e234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x29e238: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x29E238u;
    {
        const bool branch_taken_0x29e238 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E238u;
        // 0x29e23c: 0x27a50228  addiu       $a1, $sp, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e238) {
            ctx->pc = 0x29E278u;
            goto label_29e278;
        }
    }
    ctx->pc = 0x29E240u;
    // 0x29e240: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e244: 0xc0a8fd6  jal         func_2A3F58
    ctx->pc = 0x29E244u;
    SET_GPR_U32(ctx, 31, 0x29E24Cu);
    ctx->pc = 0x29E248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E244u;
    // 0x29e248: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3F58u, 0x29E244u, 0x29E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E24Cu;
label_29e24c:
    // 0x29e24c: 0x8fa70228  lw          $a3, 0x228($sp)
    ctx->pc = 0x29e24cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x29e250: 0x14f00003  bne         $a3, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E250u;
    {
        const bool branch_taken_0x29e250 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 16));
        ctx->pc = 0x29E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E250u;
        // 0x29e254: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e250) {
            ctx->pc = 0x29E260u;
            goto label_29e260;
        }
    }
    ctx->pc = 0x29E258u;
    // 0x29e258: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E258u;
    {
        const bool branch_taken_0x29e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E258u;
        // 0x29e25c: 0xafb10224  sw          $s1, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e258) {
            ctx->pc = 0x29E278u;
            goto label_29e278;
        }
    }
    ctx->pc = 0x29E260u;
label_29e260:
    // 0x29e260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e264: 0x24a5b8a8  addiu       $a1, $a1, -0x4758
    ctx->pc = 0x29e264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949032));
    // 0x29e268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E268u;
    SET_GPR_U32(ctx, 31, 0x29E270u);
    ctx->pc = 0x29E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E268u;
    // 0x29e26c: 0x27a6022c  addiu       $a2, $sp, 0x22C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E268u, 0x29E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E270u;
label_29e270:
    // 0x29e270: 0x8fa3022c  lw          $v1, 0x22C($sp)
    ctx->pc = 0x29e270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x29e274: 0xafa30224  sw          $v1, 0x224($sp)
    ctx->pc = 0x29e274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 3));
label_29e278:
    // 0x29e278: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29e278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29e27c: 0x8fa70224  lw          $a3, 0x224($sp)
    ctx->pc = 0x29e27cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x29e280: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29e280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29e284: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e288: 0x24a5b8e0  addiu       $a1, $a1, -0x4720
    ctx->pc = 0x29e288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949088));
    // 0x29e28c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x29e28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29e290: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x29e290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x29e294: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e298: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29e298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29e29c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x29e29cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29e2a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E2A0u;
    SET_GPR_U32(ctx, 31, 0x29E2A8u);
    ctx->pc = 0x29E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E2A0u;
    // 0x29e2a4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E2A0u, 0x29E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E2A8u;
label_29e2a8:
    // 0x29e2a8: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x29e2a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29e2ac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x29e2acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2b0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x29E2B0u;
    SET_GPR_U32(ctx, 31, 0x29E2B8u);
    ctx->pc = 0x29E2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E2B0u;
    // 0x29e2b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x29E2B0u, 0x29E2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E2B8u;
label_29e2b8:
    // 0x29e2b8: 0x56a00053  bnel        $s5, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x29E2B8u;
    {
        const bool branch_taken_0x29e2b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e2b8) {
            ctx->pc = 0x29E2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E2B8u;
            // 0x29e2bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E408u;
            goto label_29e408;
        }
    }
    ctx->pc = 0x29E2C0u;
    // 0x29e2c0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x29e2c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29e2c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e2c8: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x29e2c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x29e2cc: 0x24a5b920  addiu       $a1, $a1, -0x46E0
    ctx->pc = 0x29e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949152));
    // 0x29e2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E2D8u;
    SET_GPR_U32(ctx, 31, 0x29E2E0u);
    ctx->pc = 0x29E2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E2D8u;
    // 0x29e2dc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E2D8u, 0x29E2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E2E0u;
label_29e2e0:
    // 0x29e2e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x29e2e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2e4: 0x8fa80228  lw          $t0, 0x228($sp)
    ctx->pc = 0x29e2e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x29e2e8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x29e2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x29e2ec: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x29E2ECu;
    {
        const bool branch_taken_0x29e2ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E2ECu;
        // 0x29e2f0: 0x27b00120  addiu       $s0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e2ec) {
            ctx->pc = 0x29E31Cu;
            goto label_29e31c;
        }
    }
    ctx->pc = 0x29E2F4u;
    // 0x29e2f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2fc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x29e2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29e300: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x29e300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29e304: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29e304u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e308: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x29e308u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e30c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x29E30Cu;
    SET_GPR_U32(ctx, 31, 0x29E314u);
    ctx->pc = 0x29E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E30Cu;
    // 0x29e310: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x29E30Cu, 0x29E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E314u;
label_29e314:
    // 0x29e314: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29E314u;
    {
        const bool branch_taken_0x29e314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e314) {
            ctx->pc = 0x29E330u;
            goto label_29e330;
        }
    }
    ctx->pc = 0x29E31Cu;
label_29e31c:
    // 0x29e31c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e324: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E324u;
    SET_GPR_U32(ctx, 31, 0x29E32Cu);
    ctx->pc = 0x29E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E324u;
    // 0x29e328: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E324u, 0x29E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E32Cu;
label_29e32c:
    // 0x29e32c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x29e32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29e330:
    // 0x29e330: 0x16a00035  bnez        $s5, . + 4 + (0x35 << 2)
    ctx->pc = 0x29E330u;
    {
        const bool branch_taken_0x29e330 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E330u;
        // 0x29e334: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e330) {
            ctx->pc = 0x29E408u;
            goto label_29e408;
        }
    }
    ctx->pc = 0x29E338u;
    // 0x29e338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29e338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e33c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e340: 0x240600e3  addiu       $a2, $zero, 0xE3
    ctx->pc = 0x29e340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x29e344: 0xc0a7944  jal         func_29E510
    ctx->pc = 0x29E344u;
    SET_GPR_U32(ctx, 31, 0x29E34Cu);
    ctx->pc = 0x29E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E344u;
    // 0x29e348: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E510u, 0x29E344u, 0x29E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E34Cu;
label_29e34c:
    // 0x29e34c: 0x2605d530  addiu       $a1, $s0, -0x2AD0
    ctx->pc = 0x29e34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956336));
    // 0x29e350: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x29E350u;
    SET_GPR_U32(ctx, 31, 0x29E358u);
    ctx->pc = 0x29E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E350u;
    // 0x29e354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x29E350u, 0x29E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E358u;
label_29e358:
    // 0x29e358: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x29e358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e35c: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x29E35Cu;
    {
        const bool branch_taken_0x29e35c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E35Cu;
        // 0x29e360: 0x2a620006  slti        $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e35c) {
            ctx->pc = 0x29E404u;
            goto label_29e404;
        }
    }
    ctx->pc = 0x29E364u;
    // 0x29e364: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x29E364u;
    {
        const bool branch_taken_0x29e364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E364u;
        // 0x29e368: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e364) {
            ctx->pc = 0x29E408u;
            goto label_29e408;
        }
    }
    ctx->pc = 0x29E36Cu;
    // 0x29e36c: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x29e36cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29e370: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x29e370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29e374: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x29e374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29e378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29e378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e37c: 0x0  nop
    ctx->pc = 0x29e37cu;
    // NOP
label_29e380:
    // 0x29e380: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E380u;
    {
        const bool branch_taken_0x29e380 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E380u;
        // 0x29e384: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e380) {
            ctx->pc = 0x29E390u;
            goto label_29e390;
        }
    }
    ctx->pc = 0x29E388u;
    // 0x29e388: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29E388u;
    {
        const bool branch_taken_0x29e388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E388u;
        // 0x29e38c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e388) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E390u;
label_29e390:
    // 0x29e390: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E390u;
    {
        const bool branch_taken_0x29e390 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E390u;
        // 0x29e394: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e390) {
            ctx->pc = 0x29E3A0u;
            goto label_29e3a0;
        }
    }
    ctx->pc = 0x29E398u;
    // 0x29e398: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E398u;
    {
        const bool branch_taken_0x29e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E398u;
        // 0x29e39c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e398) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E3A0u;
label_29e3a0:
    // 0x29e3a0: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E3A0u;
    {
        const bool branch_taken_0x29e3a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3A0u;
        // 0x29e3a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3a0) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E3A8u;
    // 0x29e3a8: 0x12740003  beq         $s3, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E3A8u;
    {
        const bool branch_taken_0x29e3a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        ctx->pc = 0x29E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3A8u;
        // 0x29e3ac: 0x8fa40234  lw          $a0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3a8) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E3B0u;
    // 0x29e3b0: 0x16710005  bne         $s3, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E3B0u;
    {
        const bool branch_taken_0x29e3b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x29E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3B0u;
        // 0x29e3b4: 0x8fa40238  lw          $a0, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3b0) {
            ctx->pc = 0x29E3C8u;
            goto label_29e3c8;
        }
    }
    ctx->pc = 0x29E3B8u;
label_29e3b8:
    // 0x29e3b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E3B8u;
    SET_GPR_U32(ctx, 31, 0x29E3C0u);
    ctx->pc = 0x29E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E3B8u;
    // 0x29e3bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E3B8u, 0x29E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E3C0u;
label_29e3c0:
    // 0x29e3c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E3C0u;
    {
        const bool branch_taken_0x29e3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3C0u;
        // 0x29e3c4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3c0) {
            ctx->pc = 0x29E3E0u;
            goto label_29e3e0;
        }
    }
    ctx->pc = 0x29E3C8u;
label_29e3c8:
    // 0x29e3c8: 0x16700005  bne         $s3, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E3C8u;
    {
        const bool branch_taken_0x29e3c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        ctx->pc = 0x29E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3C8u;
        // 0x29e3cc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3c8) {
            ctx->pc = 0x29E3E0u;
            goto label_29e3e0;
        }
    }
    ctx->pc = 0x29E3D0u;
    // 0x29e3d0: 0x8fa402e0  lw          $a0, 0x2E0($sp)
    ctx->pc = 0x29e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x29e3d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E3D4u;
    SET_GPR_U32(ctx, 31, 0x29E3DCu);
    ctx->pc = 0x29E3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E3D4u;
    // 0x29e3d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E3D4u, 0x29E3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E3DCu;
label_29e3dc:
    // 0x29e3dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29e3e0:
    // 0x29e3e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e3e4: 0x2445d530  addiu       $a1, $v0, -0x2AD0
    ctx->pc = 0x29e3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956336));
    // 0x29e3e8: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x29E3E8u;
    SET_GPR_U32(ctx, 31, 0x29E3F0u);
    ctx->pc = 0x29E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E3E8u;
    // 0x29e3ec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x29E3E8u, 0x29E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E3F0u;
label_29e3f0:
    // 0x29e3f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x29e3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e3f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E3F4u;
    {
        const bool branch_taken_0x29e3f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3F4u;
        // 0x29e3f8: 0x2a620006  slti        $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3f4) {
            ctx->pc = 0x29E404u;
            goto label_29e404;
        }
    }
    ctx->pc = 0x29E3FCu;
    // 0x29e3fc: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x29E3FCu;
    {
        const bool branch_taken_0x29e3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3FCu;
        // 0x29e400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3fc) {
            ctx->pc = 0x29E380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29e380;
        }
    }
    ctx->pc = 0x29E404u;
label_29e404:
    // 0x29e404: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29e404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_29e408:
    // 0x29e408: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E408u;
    {
        const bool branch_taken_0x29e408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e408) {
            ctx->pc = 0x29E418u;
            goto label_29e418;
        }
    }
    ctx->pc = 0x29E410u;
    // 0x29e410: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29E410u;
    SET_GPR_U32(ctx, 31, 0x29E418u);
    ctx->pc = 0x29E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E410u;
    // 0x29e414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29E410u, 0x29E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E418u;
label_29e418:
    // 0x29e418: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E418u;
    {
        const bool branch_taken_0x29e418 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E418u;
        // 0x29e41c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e418) {
            ctx->pc = 0x29E430u;
            goto label_29e430;
        }
    }
    ctx->pc = 0x29E420u;
    // 0x29e420: 0x93a20220  lbu         $v0, 0x220($sp)
    ctx->pc = 0x29e420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x29e424: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x29E424u;
    {
        const bool branch_taken_0x29e424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e424) {
            ctx->pc = 0x29E428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E424u;
            // 0x29e428: 0x3c054441  lui         $a1, 0x4441 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E4B0u;
            goto label_29e4b0;
        }
    }
    ctx->pc = 0x29E42Cu;
    // 0x29e42c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29e430:
    // 0x29e430: 0x8fa40230  lw          $a0, 0x230($sp)
    ctx->pc = 0x29e430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x29e434: 0x2450d500  addiu       $s0, $v0, -0x2B00
    ctx->pc = 0x29e434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x29e438: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e43c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E43Cu;
    SET_GPR_U32(ctx, 31, 0x29E444u);
    ctx->pc = 0x29E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E43Cu;
    // 0x29e440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E43Cu, 0x29E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E444u;
label_29e444:
    // 0x29e444: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e448: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e44c: 0x24a5b940  addiu       $a1, $a1, -0x46C0
    ctx->pc = 0x29e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949184));
    // 0x29e450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E450u;
    SET_GPR_U32(ctx, 31, 0x29E458u);
    ctx->pc = 0x29E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E450u;
    // 0x29e454: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E450u, 0x29E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E458u;
label_29e458:
    // 0x29e458: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e45c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e460: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e464: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E464u;
    SET_GPR_U32(ctx, 31, 0x29E46Cu);
    ctx->pc = 0x29E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E464u;
    // 0x29e468: 0x24a5b950  addiu       $a1, $a1, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E464u, 0x29E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E46Cu;
label_29e46c:
    // 0x29e46c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e46cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e470: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e474: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E474u;
    SET_GPR_U32(ctx, 31, 0x29E47Cu);
    ctx->pc = 0x29E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E474u;
    // 0x29e478: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E474u, 0x29E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E47Cu;
label_29e47c:
    // 0x29e47c: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x29e47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x29e480: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e484: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E484u;
    SET_GPR_U32(ctx, 31, 0x29E48Cu);
    ctx->pc = 0x29E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E484u;
    // 0x29e488: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E484u, 0x29E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E48Cu;
label_29e48c:
    // 0x29e48c: 0x8fa40238  lw          $a0, 0x238($sp)
    ctx->pc = 0x29e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x29e490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e494: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E494u;
    SET_GPR_U32(ctx, 31, 0x29E49Cu);
    ctx->pc = 0x29E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E494u;
    // 0x29e498: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E494u, 0x29E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E49Cu;
label_29e49c:
    // 0x29e49c: 0x8fa402e0  lw          $a0, 0x2E0($sp)
    ctx->pc = 0x29e49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x29e4a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e4a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E4A4u;
    SET_GPR_U32(ctx, 31, 0x29E4ACu);
    ctx->pc = 0x29E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4A4u;
    // 0x29e4a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E4A4u, 0x29E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4ACu;
label_29e4ac:
    // 0x29e4ac: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x29e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
label_29e4b0:
    // 0x29e4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e4b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x29E4B4u;
    SET_GPR_U32(ctx, 31, 0x29E4BCu);
    ctx->pc = 0x29E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4B4u;
    // 0x29e4b8: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x29E4B4u, 0x29E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4BCu;
label_29e4bc:
    // 0x29e4bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29E4BCu;
    {
        const bool branch_taken_0x29e4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E4BCu;
        // 0x29e4c0: 0x7bb002d0  lq          $s0, 0x2D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e4bc) {
            ctx->pc = 0x29E4E0u;
            goto label_29e4e0;
        }
    }
    ctx->pc = 0x29E4C4u;
    // 0x29e4c4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x29E4C4u;
    SET_GPR_U32(ctx, 31, 0x29E4CCu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x29E4C4u, 0x29E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4CCu;
label_29e4cc:
    // 0x29e4cc: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x29e4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x29e4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x29e4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e4d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x29E4D4u;
    SET_GPR_U32(ctx, 31, 0x29E4DCu);
    ctx->pc = 0x29E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4D4u;
    // 0x29e4d8: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x29E4D4u, 0x29E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4DCu;
label_29e4dc:
    // 0x29e4dc: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x29e4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_29e4e0:
    // 0x29e4e0: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x29e4e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x29e4e4: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x29e4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x29e4e8: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x29e4e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x29e4ec: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x29e4ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x29e4f0: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x29e4f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x29e4f4: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x29e4f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x29e4f8: 0x7bb70260  lq          $s7, 0x260($sp)
    ctx->pc = 0x29e4f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x29e4fc: 0x7bbe0250  lq          $fp, 0x250($sp)
    ctx->pc = 0x29e4fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x29e500: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x29e500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x29e504: 0x3e00008  jr          $ra
    ctx->pc = 0x29E504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E504u;
        // 0x29e508: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E50Cu;
    // 0x29e50c: 0x0  nop
    ctx->pc = 0x29e50cu;
    // NOP
}
