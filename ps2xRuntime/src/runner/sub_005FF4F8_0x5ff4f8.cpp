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

// Function: sub_005FF4F8
// Address: 0x5ff4f8 - 0x5ff738
void sub_005FF4F8_0x5ff4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FF4F8_0x5ff4f8");
#endif

    switch (ctx->pc) {
        case 0x5ff548u: goto label_5ff548;
        case 0x5ff550u: goto label_5ff550;
        case 0x5ff564u: goto label_5ff564;
        case 0x5ff588u: goto label_5ff588;
        case 0x5ff590u: goto label_5ff590;
        case 0x5ff5b8u: goto label_5ff5b8;
        case 0x5ff5d4u: goto label_5ff5d4;
        case 0x5ff5dcu: goto label_5ff5dc;
        case 0x5ff5f8u: goto label_5ff5f8;
        case 0x5ff608u: goto label_5ff608;
        case 0x5ff61cu: goto label_5ff61c;
        case 0x5ff6acu: goto label_5ff6ac;
        case 0x5ff6bcu: goto label_5ff6bc;
        default: break;
    }

    ctx->pc = 0x5ff4f8u;

    // 0x5ff4f8: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x5ff4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x5ff4fc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5ff4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5ff500: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x5ff500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x5ff504: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x5ff504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x5ff508: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ff508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff50c: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x5ff50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x5ff510: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5ff510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff514: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x5ff514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x5ff518: 0x26330400  addiu       $s3, $s1, 0x400
    ctx->pc = 0x5ff518u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x5ff51c: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x5ff51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x5ff520: 0x26540400  addiu       $s4, $s2, 0x400
    ctx->pc = 0x5ff520u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x5ff524: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x5ff524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
    // 0x5ff528: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x5ff528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x5ff52c: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x5ff52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
    // 0x5ff530: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x5ff530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
    // 0x5ff534: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x5ff534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x5ff538: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5FF538u;
    {
        const bool branch_taken_0x5ff538 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF538u;
        // 0x5ff53c: 0xafa00190  sw          $zero, 0x190($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff538) {
            ctx->pc = 0x5FF558u;
            goto label_5ff558;
        }
    }
    ctx->pc = 0x5FF540u;
    // 0x5ff540: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FF540u;
    SET_GPR_U32(ctx, 31, 0x5FF548u);
    ctx->pc = 0x5FF544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF540u;
    // 0x5ff544: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FF540u, 0x5FF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF548u;
label_5ff548:
    // 0x5ff548: 0xc1810f8  jal         func_6043E0
    ctx->pc = 0x5FF548u;
    SET_GPR_U32(ctx, 31, 0x5FF550u);
    ctx->pc = 0x5FF54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF548u;
    // 0x5ff54c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6043E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6043E0u, 0x5FF548u, 0x5FF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF550u;
label_5ff550:
    // 0x5ff550: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x5FF550u;
    {
        const bool branch_taken_0x5ff550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF550u;
        // 0x5ff554: 0x8fa20190  lw          $v0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff550) {
            ctx->pc = 0x5FF704u;
            goto label_5ff704;
        }
    }
    ctx->pc = 0x5FF558u;
label_5ff558:
    // 0x5ff558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff55c: 0xc17fc4c  jal         func_5FF130
    ctx->pc = 0x5FF55Cu;
    SET_GPR_U32(ctx, 31, 0x5FF564u);
    ctx->pc = 0x5FF560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF55Cu;
    // 0x5ff560: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF130u, 0x5FF55Cu, 0x5FF564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF564u;
label_5ff564:
    // 0x5ff564: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5ff564u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff568: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5ff568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ff56c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x5ff56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5ff570: 0x10430063  beq         $v0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x5FF570u;
    {
        const bool branch_taken_0x5ff570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF570u;
        // 0x5ff574: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff570) {
            ctx->pc = 0x5FF700u;
            goto label_5ff700;
        }
    }
    ctx->pc = 0x5FF578u;
    // 0x5ff578: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x5ff578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x5ff57c: 0x27b70150  addiu       $s7, $sp, 0x150
    ctx->pc = 0x5ff57cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5ff580: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x5ff580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x5ff584: 0x27be0170  addiu       $fp, $sp, 0x170
    ctx->pc = 0x5ff584u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_5ff588:
    // 0x5ff588: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FF588u;
    SET_GPR_U32(ctx, 31, 0x5FF590u);
    ctx->pc = 0x5FF58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF588u;
    // 0x5ff58c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FF588u, 0x5FF590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF590u;
label_5ff590:
    // 0x5ff590: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x5ff590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x5ff594: 0x158100  sll         $s0, $s5, 4
    ctx->pc = 0x5ff594u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x5ff598: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x5ff598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x5ff59c: 0x2168021  addu        $s0, $s0, $s6
    ctx->pc = 0x5ff59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x5ff5a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5ff5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff5a4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x5ff5a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5ff5a8: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x5ff5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x5ff5ac: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x5ff5acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ff5b0: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FF5B0u;
    SET_GPR_U32(ctx, 31, 0x5FF5B8u);
    ctx->pc = 0x5FF5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF5B0u;
    // 0x5ff5b4: 0xa3a30146  sb          $v1, 0x146($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FF5B0u, 0x5FF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF5B8u;
label_5ff5b8:
    // 0x5ff5b8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5ff5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5ff5bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ff5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff5c0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5ff5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff5c4: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x5ff5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x5ff5c8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5ff5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff5cc: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FF5CCu;
    SET_GPR_U32(ctx, 31, 0x5FF5D4u);
    ctx->pc = 0x5FF5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF5CCu;
    // 0x5ff5d0: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FF5CCu, 0x5FF5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF5D4u;
label_5ff5d4:
    // 0x5ff5d4: 0xc127aa8  jal         func_49EAA0
    ctx->pc = 0x5FF5D4u;
    SET_GPR_U32(ctx, 31, 0x5FF5DCu);
    ctx->pc = 0x49EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA0u, 0x5FF5D4u, 0x5FF5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF5DCu;
label_5ff5dc:
    // 0x5ff5dc: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5ff5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ff5e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ff5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff5e4: 0x8fa60194  lw          $a2, 0x194($sp)
    ctx->pc = 0x5ff5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x5ff5e8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x5ff5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff5ec: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5ff5ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5ff5f0: 0xc1279ae  jal         func_49E6B8
    ctx->pc = 0x5FF5F0u;
    SET_GPR_U32(ctx, 31, 0x5FF5F8u);
    ctx->pc = 0x5FF5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF5F0u;
    // 0x5ff5f4: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E6B8u, 0x5FF5F0u, 0x5FF5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF5F8u;
label_5ff5f8:
    // 0x5ff5f8: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5FF5F8u;
    {
        const bool branch_taken_0x5ff5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF5F8u;
        // 0x5ff5fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff5f8) {
            ctx->pc = 0x5FF6E0u;
            goto label_5ff6e0;
        }
    }
    ctx->pc = 0x5FF600u;
    // 0x5ff600: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x5FF600u;
    SET_GPR_U32(ctx, 31, 0x5FF608u);
    ctx->pc = 0x5FF604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF600u;
    // 0x5ff604: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x5FF600u, 0x5FF608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF608u;
label_5ff608:
    // 0x5ff608: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ff608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ff60c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ff60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff610: 0xafa30190  sw          $v1, 0x190($sp)
    ctx->pc = 0x5ff610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 3));
    // 0x5ff614: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x5FF614u;
    SET_GPR_U32(ctx, 31, 0x5FF61Cu);
    ctx->pc = 0x5FF618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF614u;
    // 0x5ff618: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x5FF614u, 0x5FF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF61Cu;
label_5ff61c:
    // 0x5ff61c: 0x6ba40177  ldl         $a0, 0x177($sp)
    ctx->pc = 0x5ff61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 375); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5ff620: 0x6fa40170  ldr         $a0, 0x170($sp)
    ctx->pc = 0x5ff620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 368); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5ff624: 0x6ba5017f  ldl         $a1, 0x17F($sp)
    ctx->pc = 0x5ff624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 383); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5ff628: 0x6fa50178  ldr         $a1, 0x178($sp)
    ctx->pc = 0x5ff628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 376); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5ff62c: 0xb264001f  sdl         $a0, 0x1F($s3)
    ctx->pc = 0x5ff62cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff630: 0xb6640018  sdr         $a0, 0x18($s3)
    ctx->pc = 0x5ff630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff634: 0xb2650027  sdl         $a1, 0x27($s3)
    ctx->pc = 0x5ff634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff638: 0xb6650020  sdr         $a1, 0x20($s3)
    ctx->pc = 0x5ff638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff63c: 0x6ba30187  ldl         $v1, 0x187($sp)
    ctx->pc = 0x5ff63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 391); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ff640: 0x6fa30180  ldr         $v1, 0x180($sp)
    ctx->pc = 0x5ff640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 384); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ff644: 0x6ba4018f  ldl         $a0, 0x18F($sp)
    ctx->pc = 0x5ff644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 399); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5ff648: 0x6fa40188  ldr         $a0, 0x188($sp)
    ctx->pc = 0x5ff648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 392); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5ff64c: 0xb283001f  sdl         $v1, 0x1F($s4)
    ctx->pc = 0x5ff64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff650: 0xb6830018  sdr         $v1, 0x18($s4)
    ctx->pc = 0x5ff650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff654: 0xb2840027  sdl         $a0, 0x27($s4)
    ctx->pc = 0x5ff654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff658: 0xb6840020  sdr         $a0, 0x20($s4)
    ctx->pc = 0x5ff658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff65c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x5ff65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff660: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x5ff660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5ff664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff668: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x5ff668u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ff66c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x5ff66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x5ff670: 0x93a60146  lbu         $a2, 0x146($sp)
    ctx->pc = 0x5ff670u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 326)));
    // 0x5ff674: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x5ff674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x5ff678: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5ff678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5ff67c: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x5ff67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x5ff680: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x5ff680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x5ff684: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x5ff684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff688: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x5ff688u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5ff68c: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x5ff68cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ff690: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x5ff690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x5ff694: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x5ff694u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x5ff698: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x5ff698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x5ff69c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x5ff69cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x5ff6a0: 0xc6800028  lwc1        $f0, 0x28($s4)
    ctx->pc = 0x5ff6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff6a4: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x5FF6A4u;
    SET_GPR_U32(ctx, 31, 0x5FF6ACu);
    ctx->pc = 0x5FF6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF6A4u;
    // 0x5ff6a8: 0xe6400208  swc1        $f0, 0x208($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x5FF6A4u, 0x5FF6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF6ACu;
label_5ff6ac:
    // 0x5ff6ac: 0x93a60146  lbu         $a2, 0x146($sp)
    ctx->pc = 0x5ff6acu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 326)));
    // 0x5ff6b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ff6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff6b4: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x5FF6B4u;
    SET_GPR_U32(ctx, 31, 0x5FF6BCu);
    ctx->pc = 0x5FF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF6B4u;
    // 0x5ff6b8: 0x8fa50194  lw          $a1, 0x194($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x5FF6B4u, 0x5FF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF6BCu;
label_5ff6bc:
    // 0x5ff6bc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5ff6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ff6c0: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x5ff6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5ff6c4: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x5ff6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5ff6c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5ff6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5ff6cc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5ff6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5ff6d0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x5ff6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5ff6d4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5ff6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5ff6d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5FF6D8u;
    {
        const bool branch_taken_0x5ff6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF6D8u;
        // 0x5ff6dc: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff6d8) {
            ctx->pc = 0x5FF700u;
            goto label_5ff700;
        }
    }
    ctx->pc = 0x5FF6E0u;
label_5ff6e0:
    // 0x5ff6e0: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x5ff6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5ff6e4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5ff6e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ff6e8: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x5ff6e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5ff6ec: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x5ff6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x5ff6f0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x5ff6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5ff6f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5ff6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ff6f8: 0x1464ffa3  bne         $v1, $a0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x5FF6F8u;
    {
        const bool branch_taken_0x5ff6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ff6f8) {
            ctx->pc = 0x5FF588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ff588;
        }
    }
    ctx->pc = 0x5FF700u;
label_5ff700:
    // 0x5ff700: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x5ff700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_5ff704:
    // 0x5ff704: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x5ff704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5ff708: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x5ff708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5ff70c: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x5ff70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5ff710: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x5ff710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5ff714: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x5ff714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5ff718: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x5ff718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5ff71c: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x5ff71cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5ff720: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x5ff720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5ff724: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x5ff724u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5ff728: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x5ff728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5ff72c: 0x3e00008  jr          $ra
    ctx->pc = 0x5FF72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF72Cu;
        // 0x5ff730: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FF72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FF734u;
    // 0x5ff734: 0x0  nop
    ctx->pc = 0x5ff734u;
    // NOP
}
