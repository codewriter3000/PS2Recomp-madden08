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

// Function: sub_003A5738
// Address: 0x3a5738 - 0x3a5888
void sub_003A5738_0x3a5738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5738_0x3a5738");
#endif

    switch (ctx->pc) {
        case 0x3a5738u: goto label_3a5738;
        case 0x3a573cu: goto label_3a573c;
        case 0x3a5740u: goto label_3a5740;
        case 0x3a5744u: goto label_3a5744;
        case 0x3a5748u: goto label_3a5748;
        case 0x3a574cu: goto label_3a574c;
        case 0x3a5750u: goto label_3a5750;
        case 0x3a5754u: goto label_3a5754;
        case 0x3a5758u: goto label_3a5758;
        case 0x3a575cu: goto label_3a575c;
        case 0x3a5760u: goto label_3a5760;
        case 0x3a5764u: goto label_3a5764;
        case 0x3a5768u: goto label_3a5768;
        case 0x3a576cu: goto label_3a576c;
        case 0x3a5770u: goto label_3a5770;
        case 0x3a5774u: goto label_3a5774;
        case 0x3a5778u: goto label_3a5778;
        case 0x3a577cu: goto label_3a577c;
        case 0x3a5780u: goto label_3a5780;
        case 0x3a5784u: goto label_3a5784;
        case 0x3a5788u: goto label_3a5788;
        case 0x3a578cu: goto label_3a578c;
        case 0x3a5790u: goto label_3a5790;
        case 0x3a5794u: goto label_3a5794;
        case 0x3a5798u: goto label_3a5798;
        case 0x3a579cu: goto label_3a579c;
        case 0x3a57a0u: goto label_3a57a0;
        case 0x3a57a4u: goto label_3a57a4;
        case 0x3a57a8u: goto label_3a57a8;
        case 0x3a57acu: goto label_3a57ac;
        case 0x3a57b0u: goto label_3a57b0;
        case 0x3a57b4u: goto label_3a57b4;
        case 0x3a57b8u: goto label_3a57b8;
        case 0x3a57bcu: goto label_3a57bc;
        case 0x3a57c0u: goto label_3a57c0;
        case 0x3a57c4u: goto label_3a57c4;
        case 0x3a57c8u: goto label_3a57c8;
        case 0x3a57ccu: goto label_3a57cc;
        case 0x3a57d0u: goto label_3a57d0;
        case 0x3a57d4u: goto label_3a57d4;
        case 0x3a57d8u: goto label_3a57d8;
        case 0x3a57dcu: goto label_3a57dc;
        case 0x3a57e0u: goto label_3a57e0;
        case 0x3a57e4u: goto label_3a57e4;
        case 0x3a57e8u: goto label_3a57e8;
        case 0x3a57ecu: goto label_3a57ec;
        case 0x3a57f0u: goto label_3a57f0;
        case 0x3a57f4u: goto label_3a57f4;
        case 0x3a57f8u: goto label_3a57f8;
        case 0x3a57fcu: goto label_3a57fc;
        case 0x3a5800u: goto label_3a5800;
        case 0x3a5804u: goto label_3a5804;
        case 0x3a5808u: goto label_3a5808;
        case 0x3a580cu: goto label_3a580c;
        case 0x3a5810u: goto label_3a5810;
        case 0x3a5814u: goto label_3a5814;
        case 0x3a5818u: goto label_3a5818;
        case 0x3a581cu: goto label_3a581c;
        case 0x3a5820u: goto label_3a5820;
        case 0x3a5824u: goto label_3a5824;
        case 0x3a5828u: goto label_3a5828;
        case 0x3a582cu: goto label_3a582c;
        case 0x3a5830u: goto label_3a5830;
        case 0x3a5834u: goto label_3a5834;
        case 0x3a5838u: goto label_3a5838;
        case 0x3a583cu: goto label_3a583c;
        case 0x3a5840u: goto label_3a5840;
        case 0x3a5844u: goto label_3a5844;
        case 0x3a5848u: goto label_3a5848;
        case 0x3a584cu: goto label_3a584c;
        case 0x3a5850u: goto label_3a5850;
        case 0x3a5854u: goto label_3a5854;
        case 0x3a5858u: goto label_3a5858;
        case 0x3a585cu: goto label_3a585c;
        case 0x3a5860u: goto label_3a5860;
        case 0x3a5864u: goto label_3a5864;
        case 0x3a5868u: goto label_3a5868;
        case 0x3a586cu: goto label_3a586c;
        case 0x3a5870u: goto label_3a5870;
        case 0x3a5874u: goto label_3a5874;
        case 0x3a5878u: goto label_3a5878;
        case 0x3a587cu: goto label_3a587c;
        case 0x3a5880u: goto label_3a5880;
        case 0x3a5884u: goto label_3a5884;
        default: break;
    }

    ctx->pc = 0x3a5738u;

label_3a5738:
    // 0x3a5738: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3a5738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3a573c:
    // 0x3a573c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3a573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3a5740:
    // 0x3a5740: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3a5740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3a5744:
    // 0x3a5744: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3a5744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a5748:
    // 0x3a5748: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3a5748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3a574c:
    // 0x3a574c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3a574cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a5750:
    // 0x3a5750: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3a5750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3a5754:
    // 0x3a5754: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3a5754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3a5758:
    // 0x3a5758: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3a5758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3a575c:
    // 0x3a575c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3a575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3a5760:
    // 0x3a5760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a5764:
    // 0x3a5764: 0xc115ad6  jal         func_456B58
label_3a5768:
    if (ctx->pc == 0x3A5768u) {
        ctx->pc = 0x3A5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5764u;
        // 0x3a5768: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A576Cu;
        goto label_3a576c;
    }
    ctx->pc = 0x3A5764u;
    SET_GPR_U32(ctx, 31, 0x3A576Cu);
    ctx->pc = 0x3A5768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5764u;
    // 0x3a5768: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A5764u, 0x3A576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A576Cu;
label_3a576c:
    // 0x3a576c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a576cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a5770:
    // 0x3a5770: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x3a5770u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_3a5774:
    // 0x3a5774: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x3a5774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_3a5778:
    // 0x3a5778: 0xa0f809  jalr        $a1
label_3a577c:
    if (ctx->pc == 0x3A577Cu) {
        ctx->pc = 0x3A577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5778u;
        // 0x3a577c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5780u;
        goto label_3a5780;
    }
    ctx->pc = 0x3A5778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5780u);
        ctx->pc = 0x3A577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5778u;
        // 0x3a577c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5778u, 0x3A5780u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5780u;
label_3a5780:
    // 0x3a5780: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a5780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a5784:
    // 0x3a5784: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a5784u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a5788:
    // 0x3a5788: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a5788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a578c:
    // 0x3a578c: 0xa0f809  jalr        $a1
label_3a5790:
    if (ctx->pc == 0x3A5790u) {
        ctx->pc = 0x3A5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A578Cu;
        // 0x3a5790: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5794u;
        goto label_3a5794;
    }
    ctx->pc = 0x3A578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5794u);
        ctx->pc = 0x3A5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A578Cu;
        // 0x3a5790: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A578Cu, 0x3A5794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5794u;
label_3a5794:
    // 0x3a5794: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3a5794u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5798:
    // 0x3a5798: 0x8eb40014  lw          $s4, 0x14($s5)
    ctx->pc = 0x3a5798u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_3a579c:
    // 0x3a579c: 0x12800030  beqz        $s4, . + 4 + (0x30 << 2)
label_3a57a0:
    if (ctx->pc == 0x3A57A0u) {
        ctx->pc = 0x3A57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A579Cu;
        // 0x3a57a0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A57A4u;
        goto label_3a57a4;
    }
    ctx->pc = 0x3A579Cu;
    {
        const bool branch_taken_0x3a579c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A579Cu;
        // 0x3a57a0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a579c) {
            ctx->pc = 0x3A5860u;
            goto label_3a5860;
        }
    }
    ctx->pc = 0x3A57A4u;
label_3a57a4:
    // 0x3a57a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3a57a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a57a8:
    // 0x3a57a8: 0xc116efa  jal         func_45BBE8
label_3a57ac:
    if (ctx->pc == 0x3A57ACu) {
        ctx->pc = 0x3A57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57A8u;
        // 0x3a57ac: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A57B0u;
        goto label_3a57b0;
    }
    ctx->pc = 0x3A57A8u;
    SET_GPR_U32(ctx, 31, 0x3A57B0u);
    ctx->pc = 0x3A57ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A57A8u;
    // 0x3a57ac: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A57A8u, 0x3A57B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A57B0u;
label_3a57b0:
    // 0x3a57b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a57b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a57b4:
    // 0x3a57b4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3a57b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3a57b8:
    // 0x3a57b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a57b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a57bc:
    // 0x3a57bc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a57c0:
    // 0x3a57c0: 0x40f809  jalr        $v0
label_3a57c4:
    if (ctx->pc == 0x3A57C4u) {
        ctx->pc = 0x3A57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57C0u;
        // 0x3a57c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A57C8u;
        goto label_3a57c8;
    }
    ctx->pc = 0x3A57C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A57C8u);
        ctx->pc = 0x3A57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57C0u;
        // 0x3a57c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A57C0u, 0x3A57C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A57C8u;
label_3a57c8:
    // 0x3a57c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a57c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a57cc:
    // 0x3a57cc: 0xc1eb99e  jal         func_7AE678
label_3a57d0:
    if (ctx->pc == 0x3A57D0u) {
        ctx->pc = 0x3A57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57CCu;
        // 0x3a57d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A57D4u;
        goto label_3a57d4;
    }
    ctx->pc = 0x3A57CCu;
    SET_GPR_U32(ctx, 31, 0x3A57D4u);
    ctx->pc = 0x3A57D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A57CCu;
    // 0x3a57d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3A57CCu, 0x3A57D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A57D4u;
label_3a57d4:
    // 0x3a57d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a57d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a57d8:
    // 0x3a57d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a57d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a57dc:
    // 0x3a57dc: 0xc1eb944  jal         func_7AE510
label_3a57e0:
    if (ctx->pc == 0x3A57E0u) {
        ctx->pc = 0x3A57E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57DCu;
        // 0x3a57e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A57E4u;
        goto label_3a57e4;
    }
    ctx->pc = 0x3A57DCu;
    SET_GPR_U32(ctx, 31, 0x3A57E4u);
    ctx->pc = 0x3A57E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A57DCu;
    // 0x3a57e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3A57DCu, 0x3A57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A57E4u;
label_3a57e4:
    // 0x3a57e4: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
label_3a57e8:
    if (ctx->pc == 0x3A57E8u) {
        ctx->pc = 0x3A57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57E4u;
        // 0x3a57e8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A57ECu;
        goto label_3a57ec;
    }
    ctx->pc = 0x3A57E4u;
    {
        const bool branch_taken_0x3a57e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a57e4) {
            ctx->pc = 0x3A57E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A57E4u;
            // 0x3a57e8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A5850u;
            goto label_3a5850;
        }
    }
    ctx->pc = 0x3A57ECu;
label_3a57ec:
    // 0x3a57ec: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3a57ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3a57f0:
    // 0x3a57f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a57f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a57f4:
    // 0x3a57f4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a57f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a57f8:
    // 0x3a57f8: 0x40f809  jalr        $v0
label_3a57fc:
    if (ctx->pc == 0x3A57FCu) {
        ctx->pc = 0x3A57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57F8u;
        // 0x3a57fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5800u;
        goto label_3a5800;
    }
    ctx->pc = 0x3A57F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A5800u);
        ctx->pc = 0x3A57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A57F8u;
        // 0x3a57fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A57F8u, 0x3A5800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5800u;
label_3a5800:
    // 0x3a5800: 0xc1eb99e  jal         func_7AE678
label_3a5804:
    if (ctx->pc == 0x3A5804u) {
        ctx->pc = 0x3A5804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5800u;
        // 0x3a5804: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5808u;
        goto label_3a5808;
    }
    ctx->pc = 0x3A5800u;
    SET_GPR_U32(ctx, 31, 0x3A5808u);
    ctx->pc = 0x3A5804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5800u;
    // 0x3a5804: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3A5800u, 0x3A5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5808u;
label_3a5808:
    // 0x3a5808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a580c:
    // 0x3a580c: 0xc1eb99e  jal         func_7AE678
label_3a5810:
    if (ctx->pc == 0x3A5810u) {
        ctx->pc = 0x3A5810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A580Cu;
        // 0x3a5810: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5814u;
        goto label_3a5814;
    }
    ctx->pc = 0x3A580Cu;
    SET_GPR_U32(ctx, 31, 0x3A5814u);
    ctx->pc = 0x3A5810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A580Cu;
    // 0x3a5810: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3A580Cu, 0x3A5814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5814u;
label_3a5814:
    // 0x3a5814: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
label_3a5818:
    if (ctx->pc == 0x3A5818u) {
        ctx->pc = 0x3A5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5814u;
        // 0x3a5818: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A581Cu;
        goto label_3a581c;
    }
    ctx->pc = 0x3A5814u;
    {
        const bool branch_taken_0x3a5814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3a5814) {
            ctx->pc = 0x3A5818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A5814u;
            // 0x3a5818: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A5850u;
            goto label_3a5850;
        }
    }
    ctx->pc = 0x3A581Cu;
label_3a581c:
    // 0x3a581c: 0x12c00007  beqz        $s6, . + 4 + (0x7 << 2)
label_3a5820:
    if (ctx->pc == 0x3A5820u) {
        ctx->pc = 0x3A5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A581Cu;
        // 0x3a5820: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5824u;
        goto label_3a5824;
    }
    ctx->pc = 0x3A581Cu;
    {
        const bool branch_taken_0x3a581c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A581Cu;
        // 0x3a5820: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a581c) {
            ctx->pc = 0x3A583Cu;
            goto label_3a583c;
        }
    }
    ctx->pc = 0x3A5824u;
label_3a5824:
    // 0x3a5824: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3a5824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3a5828:
    // 0x3a5828: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3a5828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3a582c:
    // 0x3a582c: 0x60f809  jalr        $v1
label_3a5830:
    if (ctx->pc == 0x3A5830u) {
        ctx->pc = 0x3A5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A582Cu;
        // 0x3a5830: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5834u;
        goto label_3a5834;
    }
    ctx->pc = 0x3A582Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A5834u);
        ctx->pc = 0x3A5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A582Cu;
        // 0x3a5830: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A582Cu, 0x3A5834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5834u;
label_3a5834:
    // 0x3a5834: 0x10000006  b           . + 4 + (0x6 << 2)
label_3a5838:
    if (ctx->pc == 0x3A5838u) {
        ctx->pc = 0x3A5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5834u;
        // 0x3a5838: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A583Cu;
        goto label_3a583c;
    }
    ctx->pc = 0x3A5834u;
    {
        const bool branch_taken_0x3a5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5834u;
        // 0x3a5838: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5834) {
            ctx->pc = 0x3A5850u;
            goto label_3a5850;
        }
    }
    ctx->pc = 0x3A583Cu;
label_3a583c:
    // 0x3a583c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3a583cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3a5840:
    // 0x3a5840: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3a5840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3a5844:
    // 0x3a5844: 0x60f809  jalr        $v1
label_3a5848:
    if (ctx->pc == 0x3A5848u) {
        ctx->pc = 0x3A5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5844u;
        // 0x3a5848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A584Cu;
        goto label_3a584c;
    }
    ctx->pc = 0x3A5844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A584Cu);
        ctx->pc = 0x3A5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5844u;
        // 0x3a5848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5844u, 0x3A584Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A584Cu;
label_3a584c:
    // 0x3a584c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3a584cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3a5850:
    // 0x3a5850: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x3a5850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3a5854:
    // 0x3a5854: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
label_3a5858:
    if (ctx->pc == 0x3A5858u) {
        ctx->pc = 0x3A5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5854u;
        // 0x3a5858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A585Cu;
        goto label_3a585c;
    }
    ctx->pc = 0x3A5854u;
    {
        const bool branch_taken_0x3a5854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5854u;
        // 0x3a5858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5854) {
            ctx->pc = 0x3A57A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a57a8;
        }
    }
    ctx->pc = 0x3A585Cu;
label_3a585c:
    // 0x3a585c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3a585cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3a5860:
    // 0x3a5860: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3a5860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a5864:
    // 0x3a5864: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3a5864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a5868:
    // 0x3a5868: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3a5868u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a586c:
    // 0x3a586c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3a586cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a5870:
    // 0x3a5870: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3a5870u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a5874:
    // 0x3a5874: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3a5874u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5878:
    // 0x3a5878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a587c:
    // 0x3a587c: 0x3e00008  jr          $ra
label_3a5880:
    if (ctx->pc == 0x3A5880u) {
        ctx->pc = 0x3A5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A587Cu;
        // 0x3a5880: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5884u;
        goto label_3a5884;
    }
    ctx->pc = 0x3A587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A587Cu;
        // 0x3a5880: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5884u;
label_3a5884:
    // 0x3a5884: 0x0  nop
    ctx->pc = 0x3a5884u;
    // NOP
}
