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

// Function: FUN_00735730
// Address: 0x735730 - 0x735ac0
void FUN_00735730_0x735730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00735730_0x735730");
#endif

    switch (ctx->pc) {
        case 0x735730u: goto label_735730;
        case 0x735734u: goto label_735734;
        case 0x735738u: goto label_735738;
        case 0x73573cu: goto label_73573c;
        case 0x735740u: goto label_735740;
        case 0x735744u: goto label_735744;
        case 0x735748u: goto label_735748;
        case 0x73574cu: goto label_73574c;
        case 0x735750u: goto label_735750;
        case 0x735754u: goto label_735754;
        case 0x735758u: goto label_735758;
        case 0x73575cu: goto label_73575c;
        case 0x735760u: goto label_735760;
        case 0x735764u: goto label_735764;
        case 0x735768u: goto label_735768;
        case 0x73576cu: goto label_73576c;
        case 0x735770u: goto label_735770;
        case 0x735774u: goto label_735774;
        case 0x735778u: goto label_735778;
        case 0x73577cu: goto label_73577c;
        case 0x735780u: goto label_735780;
        case 0x735784u: goto label_735784;
        case 0x735788u: goto label_735788;
        case 0x73578cu: goto label_73578c;
        case 0x735790u: goto label_735790;
        case 0x735794u: goto label_735794;
        case 0x735798u: goto label_735798;
        case 0x73579cu: goto label_73579c;
        case 0x7357a0u: goto label_7357a0;
        case 0x7357a4u: goto label_7357a4;
        case 0x7357a8u: goto label_7357a8;
        case 0x7357acu: goto label_7357ac;
        case 0x7357b0u: goto label_7357b0;
        case 0x7357b4u: goto label_7357b4;
        case 0x7357b8u: goto label_7357b8;
        case 0x7357bcu: goto label_7357bc;
        case 0x7357c0u: goto label_7357c0;
        case 0x7357c4u: goto label_7357c4;
        case 0x7357c8u: goto label_7357c8;
        case 0x7357ccu: goto label_7357cc;
        case 0x7357d0u: goto label_7357d0;
        case 0x7357d4u: goto label_7357d4;
        case 0x7357d8u: goto label_7357d8;
        case 0x7357dcu: goto label_7357dc;
        case 0x7357e0u: goto label_7357e0;
        case 0x7357e4u: goto label_7357e4;
        case 0x7357e8u: goto label_7357e8;
        case 0x7357ecu: goto label_7357ec;
        case 0x7357f0u: goto label_7357f0;
        case 0x7357f4u: goto label_7357f4;
        case 0x7357f8u: goto label_7357f8;
        case 0x7357fcu: goto label_7357fc;
        case 0x735800u: goto label_735800;
        case 0x735804u: goto label_735804;
        case 0x735808u: goto label_735808;
        case 0x73580cu: goto label_73580c;
        case 0x735810u: goto label_735810;
        case 0x735814u: goto label_735814;
        case 0x735818u: goto label_735818;
        case 0x73581cu: goto label_73581c;
        case 0x735820u: goto label_735820;
        case 0x735824u: goto label_735824;
        case 0x735828u: goto label_735828;
        case 0x73582cu: goto label_73582c;
        case 0x735830u: goto label_735830;
        case 0x735834u: goto label_735834;
        case 0x735838u: goto label_735838;
        case 0x73583cu: goto label_73583c;
        case 0x735840u: goto label_735840;
        case 0x735844u: goto label_735844;
        case 0x735848u: goto label_735848;
        case 0x73584cu: goto label_73584c;
        case 0x735850u: goto label_735850;
        case 0x735854u: goto label_735854;
        case 0x735858u: goto label_735858;
        case 0x73585cu: goto label_73585c;
        case 0x735860u: goto label_735860;
        case 0x735864u: goto label_735864;
        case 0x735868u: goto label_735868;
        case 0x73586cu: goto label_73586c;
        case 0x735870u: goto label_735870;
        case 0x735874u: goto label_735874;
        case 0x735878u: goto label_735878;
        case 0x73587cu: goto label_73587c;
        case 0x735880u: goto label_735880;
        case 0x735884u: goto label_735884;
        case 0x735888u: goto label_735888;
        case 0x73588cu: goto label_73588c;
        case 0x735890u: goto label_735890;
        case 0x735894u: goto label_735894;
        case 0x735898u: goto label_735898;
        case 0x73589cu: goto label_73589c;
        case 0x7358a0u: goto label_7358a0;
        case 0x7358a4u: goto label_7358a4;
        case 0x7358a8u: goto label_7358a8;
        case 0x7358acu: goto label_7358ac;
        case 0x7358b0u: goto label_7358b0;
        case 0x7358b4u: goto label_7358b4;
        case 0x7358b8u: goto label_7358b8;
        case 0x7358bcu: goto label_7358bc;
        case 0x7358c0u: goto label_7358c0;
        case 0x7358c4u: goto label_7358c4;
        case 0x7358c8u: goto label_7358c8;
        case 0x7358ccu: goto label_7358cc;
        case 0x7358d0u: goto label_7358d0;
        case 0x7358d4u: goto label_7358d4;
        case 0x7358d8u: goto label_7358d8;
        case 0x7358dcu: goto label_7358dc;
        case 0x7358e0u: goto label_7358e0;
        case 0x7358e4u: goto label_7358e4;
        case 0x7358e8u: goto label_7358e8;
        case 0x7358ecu: goto label_7358ec;
        case 0x7358f0u: goto label_7358f0;
        case 0x7358f4u: goto label_7358f4;
        case 0x7358f8u: goto label_7358f8;
        case 0x7358fcu: goto label_7358fc;
        case 0x735900u: goto label_735900;
        case 0x735904u: goto label_735904;
        case 0x735908u: goto label_735908;
        case 0x73590cu: goto label_73590c;
        case 0x735910u: goto label_735910;
        case 0x735914u: goto label_735914;
        case 0x735918u: goto label_735918;
        case 0x73591cu: goto label_73591c;
        case 0x735920u: goto label_735920;
        case 0x735924u: goto label_735924;
        case 0x735928u: goto label_735928;
        case 0x73592cu: goto label_73592c;
        case 0x735930u: goto label_735930;
        case 0x735934u: goto label_735934;
        case 0x735938u: goto label_735938;
        case 0x73593cu: goto label_73593c;
        case 0x735940u: goto label_735940;
        case 0x735944u: goto label_735944;
        case 0x735948u: goto label_735948;
        case 0x73594cu: goto label_73594c;
        case 0x735950u: goto label_735950;
        case 0x735954u: goto label_735954;
        case 0x735958u: goto label_735958;
        case 0x73595cu: goto label_73595c;
        case 0x735960u: goto label_735960;
        case 0x735964u: goto label_735964;
        case 0x735968u: goto label_735968;
        case 0x73596cu: goto label_73596c;
        case 0x735970u: goto label_735970;
        case 0x735974u: goto label_735974;
        case 0x735978u: goto label_735978;
        case 0x73597cu: goto label_73597c;
        case 0x735980u: goto label_735980;
        case 0x735984u: goto label_735984;
        case 0x735988u: goto label_735988;
        case 0x73598cu: goto label_73598c;
        case 0x735990u: goto label_735990;
        case 0x735994u: goto label_735994;
        case 0x735998u: goto label_735998;
        case 0x73599cu: goto label_73599c;
        case 0x7359a0u: goto label_7359a0;
        case 0x7359a4u: goto label_7359a4;
        case 0x7359a8u: goto label_7359a8;
        case 0x7359acu: goto label_7359ac;
        case 0x7359b0u: goto label_7359b0;
        case 0x7359b4u: goto label_7359b4;
        case 0x7359b8u: goto label_7359b8;
        case 0x7359bcu: goto label_7359bc;
        case 0x7359c0u: goto label_7359c0;
        case 0x7359c4u: goto label_7359c4;
        case 0x7359c8u: goto label_7359c8;
        case 0x7359ccu: goto label_7359cc;
        case 0x7359d0u: goto label_7359d0;
        case 0x7359d4u: goto label_7359d4;
        case 0x7359d8u: goto label_7359d8;
        case 0x7359dcu: goto label_7359dc;
        case 0x7359e0u: goto label_7359e0;
        case 0x7359e4u: goto label_7359e4;
        case 0x7359e8u: goto label_7359e8;
        case 0x7359ecu: goto label_7359ec;
        case 0x7359f0u: goto label_7359f0;
        case 0x7359f4u: goto label_7359f4;
        case 0x7359f8u: goto label_7359f8;
        case 0x7359fcu: goto label_7359fc;
        case 0x735a00u: goto label_735a00;
        case 0x735a04u: goto label_735a04;
        case 0x735a08u: goto label_735a08;
        case 0x735a0cu: goto label_735a0c;
        case 0x735a10u: goto label_735a10;
        case 0x735a14u: goto label_735a14;
        case 0x735a18u: goto label_735a18;
        case 0x735a1cu: goto label_735a1c;
        case 0x735a20u: goto label_735a20;
        case 0x735a24u: goto label_735a24;
        case 0x735a28u: goto label_735a28;
        case 0x735a2cu: goto label_735a2c;
        case 0x735a30u: goto label_735a30;
        case 0x735a34u: goto label_735a34;
        case 0x735a38u: goto label_735a38;
        case 0x735a3cu: goto label_735a3c;
        case 0x735a40u: goto label_735a40;
        case 0x735a44u: goto label_735a44;
        case 0x735a48u: goto label_735a48;
        case 0x735a4cu: goto label_735a4c;
        case 0x735a50u: goto label_735a50;
        case 0x735a54u: goto label_735a54;
        case 0x735a58u: goto label_735a58;
        case 0x735a5cu: goto label_735a5c;
        case 0x735a60u: goto label_735a60;
        case 0x735a64u: goto label_735a64;
        case 0x735a68u: goto label_735a68;
        case 0x735a6cu: goto label_735a6c;
        case 0x735a70u: goto label_735a70;
        case 0x735a74u: goto label_735a74;
        case 0x735a78u: goto label_735a78;
        case 0x735a7cu: goto label_735a7c;
        case 0x735a80u: goto label_735a80;
        case 0x735a84u: goto label_735a84;
        case 0x735a88u: goto label_735a88;
        case 0x735a8cu: goto label_735a8c;
        case 0x735a90u: goto label_735a90;
        case 0x735a94u: goto label_735a94;
        case 0x735a98u: goto label_735a98;
        case 0x735a9cu: goto label_735a9c;
        case 0x735aa0u: goto label_735aa0;
        case 0x735aa4u: goto label_735aa4;
        case 0x735aa8u: goto label_735aa8;
        case 0x735aacu: goto label_735aac;
        case 0x735ab0u: goto label_735ab0;
        case 0x735ab4u: goto label_735ab4;
        case 0x735ab8u: goto label_735ab8;
        case 0x735abcu: goto label_735abc;
        default: break;
    }

    ctx->pc = 0x735730u;

label_735730:
    // 0x735730: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x735730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_735734:
    // 0x735734: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x735734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_735738:
    // 0x735738: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x735738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_73573c:
    // 0x73573c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x73573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_735740:
    // 0x735740: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x735740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_735744:
    // 0x735744: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x735744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_735748:
    // 0x735748: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x735748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_73574c:
    // 0x73574c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x73574cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_735750:
    // 0x735750: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x735750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_735754:
    // 0x735754: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x735754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_735758:
    // 0x735758: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x735758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_73575c:
    // 0x73575c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x73575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_735760:
    // 0x735760: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x735760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_735764:
    // 0x735764: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x735764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_735768:
    // 0x735768: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x735768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_73576c:
    // 0x73576c: 0x104300c7  beq         $v0, $v1, . + 4 + (0xC7 << 2)
label_735770:
    if (ctx->pc == 0x735770u) {
        ctx->pc = 0x735770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73576Cu;
        // 0x735770: 0x9382cc3a  lbu         $v0, -0x33C6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954042)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735774u;
        goto label_735774;
    }
    ctx->pc = 0x73576Cu;
    {
        const bool branch_taken_0x73576c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x735770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73576Cu;
        // 0x735770: 0x9382cc3a  lbu         $v0, -0x33C6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954042)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73576c) {
            ctx->pc = 0x735A8Cu;
            goto label_735a8c;
        }
    }
    ctx->pc = 0x735774u;
label_735774:
    // 0x735774: 0x104000c6  beqz        $v0, . + 4 + (0xC6 << 2)
label_735778:
    if (ctx->pc == 0x735778u) {
        ctx->pc = 0x735778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735774u;
        // 0x735778: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73577Cu;
        goto label_73577c;
    }
    ctx->pc = 0x735774u;
    {
        const bool branch_taken_0x735774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735774u;
        // 0x735778: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735774) {
            ctx->pc = 0x735A90u;
            goto label_735a90;
        }
    }
    ctx->pc = 0x73577Cu;
label_73577c:
    // 0x73577c: 0xc178176  jal         func_5E05D8
label_735780:
    if (ctx->pc == 0x735780u) {
        ctx->pc = 0x735784u;
        goto label_735784;
    }
    ctx->pc = 0x73577Cu;
    SET_GPR_U32(ctx, 31, 0x735784u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73577Cu, 0x735784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735784u;
label_735784:
    // 0x735784: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x735784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_735788:
    // 0x735788: 0x104300c0  beq         $v0, $v1, . + 4 + (0xC0 << 2)
label_73578c:
    if (ctx->pc == 0x73578Cu) {
        ctx->pc = 0x73578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735788u;
        // 0x73578c: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735790u;
        goto label_735790;
    }
    ctx->pc = 0x735788u;
    {
        const bool branch_taken_0x735788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735788u;
        // 0x73578c: 0x26440034  addiu       $a0, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735788) {
            ctx->pc = 0x735A8Cu;
            goto label_735a8c;
        }
    }
    ctx->pc = 0x735790u;
label_735790:
    // 0x735790: 0xc14df20  jal         func_537C80
label_735794:
    if (ctx->pc == 0x735794u) {
        ctx->pc = 0x735794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735790u;
        // 0x735794: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735798u;
        goto label_735798;
    }
    ctx->pc = 0x735790u;
    SET_GPR_U32(ctx, 31, 0x735798u);
    ctx->pc = 0x735794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735790u;
    // 0x735794: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x735790u, 0x735798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735798u;
label_735798:
    // 0x735798: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x735798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_73579c:
    // 0x73579c: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x73579cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
label_7357a0:
    // 0x7357a0: 0xc1cab88  jal         func_72AE20
label_7357a4:
    if (ctx->pc == 0x7357A4u) {
        ctx->pc = 0x7357A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357A0u;
        // 0x7357a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357A8u;
        goto label_7357a8;
    }
    ctx->pc = 0x7357A0u;
    SET_GPR_U32(ctx, 31, 0x7357A8u);
    ctx->pc = 0x7357A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7357A0u;
    // 0x7357a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x7357A0u, 0x7357A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7357A8u;
label_7357a8:
    // 0x7357a8: 0xc1ca928  jal         func_72A4A0
label_7357ac:
    if (ctx->pc == 0x7357ACu) {
        ctx->pc = 0x7357ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357A8u;
        // 0x7357ac: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357B0u;
        goto label_7357b0;
    }
    ctx->pc = 0x7357A8u;
    SET_GPR_U32(ctx, 31, 0x7357B0u);
    ctx->pc = 0x7357ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7357A8u;
    // 0x7357ac: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x7357A8u, 0x7357B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7357B0u;
label_7357b0:
    // 0x7357b0: 0xc1ccef6  jal         func_733BD8
label_7357b4:
    if (ctx->pc == 0x7357B4u) {
        ctx->pc = 0x7357B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357B0u;
        // 0x7357b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357B8u;
        goto label_7357b8;
    }
    ctx->pc = 0x7357B0u;
    SET_GPR_U32(ctx, 31, 0x7357B8u);
    ctx->pc = 0x7357B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7357B0u;
    // 0x7357b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733BD8u, 0x7357B0u, 0x7357B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7357B8u;
label_7357b8:
    // 0x7357b8: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x7357b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_7357bc:
    // 0x7357bc: 0xc1c8b24  jal         func_722C90
label_7357c0:
    if (ctx->pc == 0x7357C0u) {
        ctx->pc = 0x7357C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357BCu;
        // 0x7357c0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357C4u;
        goto label_7357c4;
    }
    ctx->pc = 0x7357BCu;
    SET_GPR_U32(ctx, 31, 0x7357C4u);
    ctx->pc = 0x7357C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7357BCu;
    // 0x7357c0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x7357BCu, 0x7357C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7357C4u;
label_7357c4:
    // 0x7357c4: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x7357c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_7357c8:
    // 0x7357c8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7357c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7357cc:
    // 0x7357cc: 0xc1c8b24  jal         func_722C90
label_7357d0:
    if (ctx->pc == 0x7357D0u) {
        ctx->pc = 0x7357D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357CCu;
        // 0x7357d0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357D4u;
        goto label_7357d4;
    }
    ctx->pc = 0x7357CCu;
    SET_GPR_U32(ctx, 31, 0x7357D4u);
    ctx->pc = 0x7357D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7357CCu;
    // 0x7357d0: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x7357CCu, 0x7357D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7357D4u;
label_7357d4:
    // 0x7357d4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7357d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7357d8:
    // 0x7357d8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7357d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7357dc:
    // 0x7357dc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7357dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_7357e0:
    // 0x7357e0: 0x24420f90  addiu       $v0, $v0, 0xF90
    ctx->pc = 0x7357e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3984));
label_7357e4:
    // 0x7357e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7357e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7357e8:
    // 0x7357e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7357e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7357ec:
    // 0x7357ec: 0xc1d03bc  jal         func_740EF0
label_7357f0:
    if (ctx->pc == 0x7357F0u) {
        ctx->pc = 0x7357F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357ECu;
        // 0x7357f0: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357F4u;
        goto label_7357f4;
    }
    ctx->pc = 0x7357ECu;
    SET_GPR_U32(ctx, 31, 0x7357F4u);
    ctx->pc = 0x7357F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7357ECu;
    // 0x7357f0: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EF0u, 0x7357ECu, 0x7357F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7357F4u;
label_7357f4:
    // 0x7357f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7357f8:
    if (ctx->pc == 0x7357F8u) {
        ctx->pc = 0x7357F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357F4u;
        // 0x7357f8: 0x32220080  andi        $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7357FCu;
        goto label_7357fc;
    }
    ctx->pc = 0x7357F4u;
    {
        const bool branch_taken_0x7357f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7357F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7357F4u;
        // 0x7357f8: 0x32220080  andi        $v0, $s1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7357f4) {
            ctx->pc = 0x735800u;
            goto label_735800;
        }
    }
    ctx->pc = 0x7357FCu;
label_7357fc:
    // 0x7357fc: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x7357fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_735800:
    // 0x735800: 0xc1ccf38  jal         func_733CE0
label_735804:
    if (ctx->pc == 0x735804u) {
        ctx->pc = 0x735804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735800u;
        // 0x735804: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735808u;
        goto label_735808;
    }
    ctx->pc = 0x735800u;
    SET_GPR_U32(ctx, 31, 0x735808u);
    ctx->pc = 0x735804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735800u;
    // 0x735804: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733CE0u, 0x735800u, 0x735808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735808u;
label_735808:
    // 0x735808: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x735808u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73580c:
    // 0x73580c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x73580cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_735810:
    // 0x735810: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_735814:
    if (ctx->pc == 0x735814u) {
        ctx->pc = 0x735814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735810u;
        // 0x735814: 0x2e220081  sltiu       $v0, $s1, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x735818u;
        goto label_735818;
    }
    ctx->pc = 0x735810u;
    {
        const bool branch_taken_0x735810 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x735814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735810u;
        // 0x735814: 0x2e220081  sltiu       $v0, $s1, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x735810) {
            ctx->pc = 0x73586Cu;
            goto label_73586c;
        }
    }
    ctx->pc = 0x735818u;
label_735818:
    // 0x735818: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_73581c:
    if (ctx->pc == 0x73581Cu) {
        ctx->pc = 0x73581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735818u;
        // 0x73581c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735820u;
        goto label_735820;
    }
    ctx->pc = 0x735818u;
    {
        const bool branch_taken_0x735818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735818u;
        // 0x73581c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735818) {
            ctx->pc = 0x735838u;
            goto label_735838;
        }
    }
    ctx->pc = 0x735820u;
label_735820:
    // 0x735820: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
label_735824:
    if (ctx->pc == 0x735824u) {
        ctx->pc = 0x735824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735820u;
        // 0x735824: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735828u;
        goto label_735828;
    }
    ctx->pc = 0x735820u;
    {
        const bool branch_taken_0x735820 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x735824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735820u;
        // 0x735824: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735820) {
            ctx->pc = 0x735854u;
            goto label_735854;
        }
    }
    ctx->pc = 0x735828u;
label_735828:
    // 0x735828: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
label_73582c:
    if (ctx->pc == 0x73582Cu) {
        ctx->pc = 0x735830u;
        goto label_735830;
    }
    ctx->pc = 0x735828u;
    {
        const bool branch_taken_0x735828 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x735828) {
            ctx->pc = 0x73586Cu;
            goto label_73586c;
        }
    }
    ctx->pc = 0x735830u;
label_735830:
    // 0x735830: 0x10000017  b           . + 4 + (0x17 << 2)
label_735834:
    if (ctx->pc == 0x735834u) {
        ctx->pc = 0x735834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735830u;
        // 0x735834: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735838u;
        goto label_735838;
    }
    ctx->pc = 0x735830u;
    {
        const bool branch_taken_0x735830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735830u;
        // 0x735834: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735830) {
            ctx->pc = 0x735890u;
            goto label_735890;
        }
    }
    ctx->pc = 0x735838u;
label_735838:
    // 0x735838: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x735838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_73583c:
    // 0x73583c: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
label_735840:
    if (ctx->pc == 0x735840u) {
        ctx->pc = 0x735840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73583Cu;
        // 0x735840: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735844u;
        goto label_735844;
    }
    ctx->pc = 0x73583Cu;
    {
        const bool branch_taken_0x73583c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x735840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73583Cu;
        // 0x735840: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73583c) {
            ctx->pc = 0x73587Cu;
            goto label_73587c;
        }
    }
    ctx->pc = 0x735844u;
label_735844:
    // 0x735844: 0x5222000e  beql        $s1, $v0, . + 4 + (0xE << 2)
label_735848:
    if (ctx->pc == 0x735848u) {
        ctx->pc = 0x735848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735844u;
        // 0x735848: 0x8e42002c  lw          $v0, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73584Cu;
        goto label_73584c;
    }
    ctx->pc = 0x735844u;
    {
        const bool branch_taken_0x735844 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x735844) {
            ctx->pc = 0x735848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735844u;
            // 0x735848: 0x8e42002c  lw          $v0, 0x2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x735880u;
            goto label_735880;
        }
    }
    ctx->pc = 0x73584Cu;
label_73584c:
    // 0x73584c: 0x10000010  b           . + 4 + (0x10 << 2)
label_735850:
    if (ctx->pc == 0x735850u) {
        ctx->pc = 0x735850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73584Cu;
        // 0x735850: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735854u;
        goto label_735854;
    }
    ctx->pc = 0x73584Cu;
    {
        const bool branch_taken_0x73584c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73584Cu;
        // 0x735850: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73584c) {
            ctx->pc = 0x735890u;
            goto label_735890;
        }
    }
    ctx->pc = 0x735854u;
label_735854:
    // 0x735854: 0x92430035  lbu         $v1, 0x35($s2)
    ctx->pc = 0x735854u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 53)));
label_735858:
    // 0x735858: 0x924200bc  lbu         $v0, 0xBC($s2)
    ctx->pc = 0x735858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
label_73585c:
    // 0x73585c: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_735860:
    if (ctx->pc == 0x735860u) {
        ctx->pc = 0x735860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73585Cu;
        // 0x735860: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735864u;
        goto label_735864;
    }
    ctx->pc = 0x73585Cu;
    {
        const bool branch_taken_0x73585c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73585c) {
            ctx->pc = 0x735860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73585Cu;
            // 0x735860: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73588Cu;
            goto label_73588c;
        }
    }
    ctx->pc = 0x735864u;
label_735864:
    // 0x735864: 0x1000000a  b           . + 4 + (0xA << 2)
label_735868:
    if (ctx->pc == 0x735868u) {
        ctx->pc = 0x735868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735864u;
        // 0x735868: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73586Cu;
        goto label_73586c;
    }
    ctx->pc = 0x735864u;
    {
        const bool branch_taken_0x735864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735864u;
        // 0x735868: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735864) {
            ctx->pc = 0x735890u;
            goto label_735890;
        }
    }
    ctx->pc = 0x73586Cu;
label_73586c:
    // 0x73586c: 0xc16dab2  jal         func_5B6AC8
label_735870:
    if (ctx->pc == 0x735870u) {
        ctx->pc = 0x735874u;
        goto label_735874;
    }
    ctx->pc = 0x73586Cu;
    SET_GPR_U32(ctx, 31, 0x735874u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x73586Cu, 0x735874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735874u;
label_735874:
    // 0x735874: 0x10000005  b           . + 4 + (0x5 << 2)
label_735878:
    if (ctx->pc == 0x735878u) {
        ctx->pc = 0x735878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735874u;
        // 0x735878: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73587Cu;
        goto label_73587c;
    }
    ctx->pc = 0x735874u;
    {
        const bool branch_taken_0x735874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x735878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735874u;
        // 0x735878: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735874) {
            ctx->pc = 0x73588Cu;
            goto label_73588c;
        }
    }
    ctx->pc = 0x73587Cu;
label_73587c:
    // 0x73587c: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x73587cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_735880:
    // 0x735880: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x735880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_735884:
    // 0x735884: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x735884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_735888:
    // 0x735888: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x735888u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_73588c:
    // 0x73588c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x73588cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_735890:
    // 0x735890: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x735890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_735894:
    // 0x735894: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_735898:
    if (ctx->pc == 0x735898u) {
        ctx->pc = 0x735898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735894u;
        // 0x735898: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73589Cu;
        goto label_73589c;
    }
    ctx->pc = 0x735894u;
    {
        const bool branch_taken_0x735894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x735894) {
            ctx->pc = 0x735898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x735894u;
            // 0x735898: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7358CCu;
            goto label_7358cc;
        }
    }
    ctx->pc = 0x73589Cu;
label_73589c:
    // 0x73589c: 0xc178302  jal         func_5E0C08
label_7358a0:
    if (ctx->pc == 0x7358A0u) {
        ctx->pc = 0x7358A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73589Cu;
        // 0x7358a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358A4u;
        goto label_7358a4;
    }
    ctx->pc = 0x73589Cu;
    SET_GPR_U32(ctx, 31, 0x7358A4u);
    ctx->pc = 0x7358A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73589Cu;
    // 0x7358a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x73589Cu, 0x7358A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7358A4u;
label_7358a4:
    // 0x7358a4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_7358a8:
    if (ctx->pc == 0x7358A8u) {
        ctx->pc = 0x7358A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358A4u;
        // 0x7358a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358ACu;
        goto label_7358ac;
    }
    ctx->pc = 0x7358A4u;
    {
        const bool branch_taken_0x7358a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7358a4) {
            ctx->pc = 0x7358A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7358A4u;
            // 0x7358a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7358C4u;
            goto label_7358c4;
        }
    }
    ctx->pc = 0x7358ACu;
label_7358ac:
    // 0x7358ac: 0xc178302  jal         func_5E0C08
label_7358b0:
    if (ctx->pc == 0x7358B0u) {
        ctx->pc = 0x7358B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358ACu;
        // 0x7358b0: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358B4u;
        goto label_7358b4;
    }
    ctx->pc = 0x7358ACu;
    SET_GPR_U32(ctx, 31, 0x7358B4u);
    ctx->pc = 0x7358B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7358ACu;
    // 0x7358b0: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x7358ACu, 0x7358B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7358B4u;
label_7358b4:
    // 0x7358b4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_7358b8:
    if (ctx->pc == 0x7358B8u) {
        ctx->pc = 0x7358B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358B4u;
        // 0x7358b8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358BCu;
        goto label_7358bc;
    }
    ctx->pc = 0x7358B4u;
    {
        const bool branch_taken_0x7358b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7358b4) {
            ctx->pc = 0x7358B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7358B4u;
            // 0x7358b8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7358C8u;
            goto label_7358c8;
        }
    }
    ctx->pc = 0x7358BCu;
label_7358bc:
    // 0x7358bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_7358c0:
    if (ctx->pc == 0x7358C0u) {
        ctx->pc = 0x7358C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358BCu;
        // 0x7358c0: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358C4u;
        goto label_7358c4;
    }
    ctx->pc = 0x7358BCu;
    {
        const bool branch_taken_0x7358bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7358C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358BCu;
        // 0x7358c0: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7358bc) {
            ctx->pc = 0x7358CCu;
            goto label_7358cc;
        }
    }
    ctx->pc = 0x7358C4u;
label_7358c4:
    // 0x7358c4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7358c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7358c8:
    // 0x7358c8: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x7358c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_7358cc:
    // 0x7358cc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7358ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7358d0:
    // 0x7358d0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_7358d4:
    if (ctx->pc == 0x7358D4u) {
        ctx->pc = 0x7358D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358D0u;
        // 0x7358d4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358D8u;
        goto label_7358d8;
    }
    ctx->pc = 0x7358D0u;
    {
        const bool branch_taken_0x7358d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7358D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358D0u;
        // 0x7358d4: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7358d0) {
            ctx->pc = 0x7358DCu;
            goto label_7358dc;
        }
    }
    ctx->pc = 0x7358D8u;
label_7358d8:
    // 0x7358d8: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7358d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_7358dc:
    // 0x7358dc: 0xc176bb6  jal         func_5DAED8
label_7358e0:
    if (ctx->pc == 0x7358E0u) {
        ctx->pc = 0x7358E4u;
        goto label_7358e4;
    }
    ctx->pc = 0x7358DCu;
    SET_GPR_U32(ctx, 31, 0x7358E4u);
    ctx->pc = 0x5DAED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAED8u, 0x7358DCu, 0x7358E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7358E4u;
label_7358e4:
    // 0x7358e4: 0xc1782b6  jal         func_5E0AD8
label_7358e8:
    if (ctx->pc == 0x7358E8u) {
        ctx->pc = 0x7358E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358E4u;
        // 0x7358e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7358ECu;
        goto label_7358ec;
    }
    ctx->pc = 0x7358E4u;
    SET_GPR_U32(ctx, 31, 0x7358ECu);
    ctx->pc = 0x7358E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7358E4u;
    // 0x7358e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7358E4u, 0x7358ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7358ECu;
label_7358ec:
    // 0x7358ec: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
label_7358f0:
    if (ctx->pc == 0x7358F0u) {
        ctx->pc = 0x7358F4u;
        goto label_7358f4;
    }
    ctx->pc = 0x7358ECu;
    {
        const bool branch_taken_0x7358ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7358ec) {
            ctx->pc = 0x735940u;
            goto label_735940;
        }
    }
    ctx->pc = 0x7358F4u;
label_7358f4:
    // 0x7358f4: 0xc1782a2  jal         func_5E0A88
label_7358f8:
    if (ctx->pc == 0x7358F8u) {
        ctx->pc = 0x7358FCu;
        goto label_7358fc;
    }
    ctx->pc = 0x7358F4u;
    SET_GPR_U32(ctx, 31, 0x7358FCu);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x7358F4u, 0x7358FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7358FCu;
label_7358fc:
    // 0x7358fc: 0xc17829e  jal         func_5E0A78
label_735900:
    if (ctx->pc == 0x735900u) {
        ctx->pc = 0x735900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7358FCu;
        // 0x735900: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x735904u;
        goto label_735904;
    }
    ctx->pc = 0x7358FCu;
    SET_GPR_U32(ctx, 31, 0x735904u);
    ctx->pc = 0x735900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7358FCu;
    // 0x735900: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x7358FCu, 0x735904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735904u;
label_735904:
    // 0x735904: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x735904u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_735908:
    // 0x735908: 0x0  nop
    ctx->pc = 0x735908u;
    // NOP
label_73590c:
    // 0x73590c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
label_735910:
    if (ctx->pc == 0x735910u) {
        ctx->pc = 0x735914u;
        goto label_735914;
    }
    ctx->pc = 0x73590Cu;
    {
        const bool branch_taken_0x73590c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73590c) {
            ctx->pc = 0x735940u;
            goto label_735940;
        }
    }
    ctx->pc = 0x735914u;
label_735914:
    // 0x735914: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x735914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_735918:
    // 0x735918: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x735918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_73591c:
    // 0x73591c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x73591cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_735920:
    // 0x735920: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_735924:
    if (ctx->pc == 0x735924u) {
        ctx->pc = 0x735928u;
        goto label_735928;
    }
    ctx->pc = 0x735920u;
    {
        const bool branch_taken_0x735920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x735920) {
            ctx->pc = 0x735940u;
            goto label_735940;
        }
    }
    ctx->pc = 0x735928u;
label_735928:
    // 0x735928: 0xc178176  jal         func_5E05D8
label_73592c:
    if (ctx->pc == 0x73592Cu) {
        ctx->pc = 0x735930u;
        goto label_735930;
    }
    ctx->pc = 0x735928u;
    SET_GPR_U32(ctx, 31, 0x735930u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x735928u, 0x735930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735930u;
label_735930:
    // 0x735930: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x735930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_735934:
    // 0x735934: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_735938:
    if (ctx->pc == 0x735938u) {
        ctx->pc = 0x735938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735934u;
        // 0x735938: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73593Cu;
        goto label_73593c;
    }
    ctx->pc = 0x735934u;
    {
        const bool branch_taken_0x735934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x735938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735934u;
        // 0x735938: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735934) {
            ctx->pc = 0x735940u;
            goto label_735940;
        }
    }
    ctx->pc = 0x73593Cu;
label_73593c:
    // 0x73593c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x73593cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_735940:
    // 0x735940: 0x12800053  beqz        $s4, . + 4 + (0x53 << 2)
label_735944:
    if (ctx->pc == 0x735944u) {
        ctx->pc = 0x735944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735940u;
        // 0x735944: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735948u;
        goto label_735948;
    }
    ctx->pc = 0x735940u;
    {
        const bool branch_taken_0x735940 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x735944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735940u;
        // 0x735944: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735940) {
            ctx->pc = 0x735A90u;
            goto label_735a90;
        }
    }
    ctx->pc = 0x735948u;
label_735948:
    // 0x735948: 0xc17819c  jal         func_5E0670
label_73594c:
    if (ctx->pc == 0x73594Cu) {
        ctx->pc = 0x735950u;
        goto label_735950;
    }
    ctx->pc = 0x735948u;
    SET_GPR_U32(ctx, 31, 0x735950u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x735948u, 0x735950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735950u;
label_735950:
    // 0x735950: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x735950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_735954:
    // 0x735954: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x735954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_735958:
    // 0x735958: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73595c:
    // 0x73595c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x73595cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_735960:
    // 0x735960: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x735960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_735964:
    // 0x735964: 0xc1781b0  jal         func_5E06C0
label_735968:
    if (ctx->pc == 0x735968u) {
        ctx->pc = 0x73596Cu;
        goto label_73596c;
    }
    ctx->pc = 0x735964u;
    SET_GPR_U32(ctx, 31, 0x73596Cu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x735964u, 0x73596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73596Cu;
label_73596c:
    // 0x73596c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73596cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_735970:
    // 0x735970: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x735970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_735974:
    // 0x735974: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x735974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_735978:
    // 0x735978: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x735978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_73597c:
    // 0x73597c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x73597cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_735980:
    // 0x735980: 0xc1caf56  jal         func_72BD58
label_735984:
    if (ctx->pc == 0x735984u) {
        ctx->pc = 0x735984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735980u;
        // 0x735984: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735988u;
        goto label_735988;
    }
    ctx->pc = 0x735980u;
    SET_GPR_U32(ctx, 31, 0x735988u);
    ctx->pc = 0x735984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735980u;
    // 0x735984: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x735980u, 0x735988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735988u;
label_735988:
    // 0x735988: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x735988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_73598c:
    // 0x73598c: 0xc1782b0  jal         func_5E0AC0
label_735990:
    if (ctx->pc == 0x735990u) {
        ctx->pc = 0x735990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73598Cu;
        // 0x735990: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735994u;
        goto label_735994;
    }
    ctx->pc = 0x73598Cu;
    SET_GPR_U32(ctx, 31, 0x735994u);
    ctx->pc = 0x735990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73598Cu;
    // 0x735990: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73598Cu, 0x735994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735994u;
label_735994:
    // 0x735994: 0x8646000c  lh          $a2, 0xC($s2)
    ctx->pc = 0x735994u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_735998:
    // 0x735998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x735998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73599c:
    // 0x73599c: 0xc1ca930  jal         func_72A4C0
label_7359a0:
    if (ctx->pc == 0x7359A0u) {
        ctx->pc = 0x7359A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73599Cu;
        // 0x7359a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7359A4u;
        goto label_7359a4;
    }
    ctx->pc = 0x73599Cu;
    SET_GPR_U32(ctx, 31, 0x7359A4u);
    ctx->pc = 0x7359A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73599Cu;
    // 0x7359a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x73599Cu, 0x7359A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7359A4u;
label_7359a4:
    // 0x7359a4: 0xc1cb9dc  jal         func_72E770
label_7359a8:
    if (ctx->pc == 0x7359A8u) {
        ctx->pc = 0x7359A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7359A4u;
        // 0x7359a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7359ACu;
        goto label_7359ac;
    }
    ctx->pc = 0x7359A4u;
    SET_GPR_U32(ctx, 31, 0x7359ACu);
    ctx->pc = 0x7359A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7359A4u;
    // 0x7359a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x7359A4u, 0x7359ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7359ACu;
label_7359ac:
    // 0x7359ac: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x7359acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
label_7359b0:
    // 0x7359b0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7359b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7359b4:
    // 0x7359b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7359b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7359b8:
    // 0x7359b8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x7359b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7359bc:
    // 0x7359bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7359bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7359c0:
    // 0x7359c0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x7359c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7359c4:
    // 0x7359c4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x7359c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_7359c8:
    // 0x7359c8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x7359c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_7359cc:
    // 0x7359cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7359ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7359d0:
    // 0x7359d0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x7359d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_7359d4:
    // 0x7359d4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7359d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7359d8:
    // 0x7359d8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x7359d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_7359dc:
    // 0x7359dc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_7359e0:
    if (ctx->pc == 0x7359E0u) {
        ctx->pc = 0x7359E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7359DCu;
        // 0x7359e0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7359E4u;
        goto label_7359e4;
    }
    ctx->pc = 0x7359DCu;
    {
        const bool branch_taken_0x7359dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7359E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7359DCu;
        // 0x7359e0: 0x46001081  sub.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7359dc) {
            ctx->pc = 0x735A14u;
            goto label_735a14;
        }
    }
    ctx->pc = 0x7359E4u;
label_7359e4:
    // 0x7359e4: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x7359e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
label_7359e8:
    // 0x7359e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7359e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7359ec:
    // 0x7359ec: 0x0  nop
    ctx->pc = 0x7359ecu;
    // NOP
label_7359f0:
    // 0x7359f0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7359f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7359f4:
    // 0x7359f4: 0x0  nop
    ctx->pc = 0x7359f4u;
    // NOP
label_7359f8:
    // 0x7359f8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_7359fc:
    if (ctx->pc == 0x7359FCu) {
        ctx->pc = 0x735A00u;
        goto label_735a00;
    }
    ctx->pc = 0x7359F8u;
    {
        const bool branch_taken_0x7359f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7359f8) {
            ctx->pc = 0x735A14u;
            goto label_735a14;
        }
    }
    ctx->pc = 0x735A00u;
label_735a00:
    // 0x735a00: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x735a00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_735a04:
    // 0x735a04: 0x0  nop
    ctx->pc = 0x735a04u;
    // NOP
label_735a08:
    // 0x735a08: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_735a0c:
    if (ctx->pc == 0x735A0Cu) {
        ctx->pc = 0x735A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A08u;
        // 0x735a0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735A10u;
        goto label_735a10;
    }
    ctx->pc = 0x735A08u;
    {
        const bool branch_taken_0x735a08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x735A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A08u;
        // 0x735a0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735a08) {
            ctx->pc = 0x735A14u;
            goto label_735a14;
        }
    }
    ctx->pc = 0x735A10u;
label_735a10:
    // 0x735a10: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x735a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_735a14:
    // 0x735a14: 0xc16c290  jal         func_5B0A40
label_735a18:
    if (ctx->pc == 0x735A18u) {
        ctx->pc = 0x735A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A14u;
        // 0x735a18: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735A1Cu;
        goto label_735a1c;
    }
    ctx->pc = 0x735A14u;
    SET_GPR_U32(ctx, 31, 0x735A1Cu);
    ctx->pc = 0x735A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735A14u;
    // 0x735a18: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A40u, 0x735A14u, 0x735A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735A1Cu;
label_735a1c:
    // 0x735a1c: 0x32220100  andi        $v0, $s1, 0x100
    ctx->pc = 0x735a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
label_735a20:
    // 0x735a20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_735a24:
    if (ctx->pc == 0x735A24u) {
        ctx->pc = 0x735A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A20u;
        // 0x735a24: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735A28u;
        goto label_735a28;
    }
    ctx->pc = 0x735A20u;
    {
        const bool branch_taken_0x735a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x735A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A20u;
        // 0x735a24: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x735a20) {
            ctx->pc = 0x735A2Cu;
            goto label_735a2c;
        }
    }
    ctx->pc = 0x735A28u;
label_735a28:
    // 0x735a28: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x735a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_735a2c:
    // 0x735a2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x735a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_735a30:
    // 0x735a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x735a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_735a34:
    // 0x735a34: 0xc1e84ae  jal         func_7A12B8
label_735a38:
    if (ctx->pc == 0x735A38u) {
        ctx->pc = 0x735A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A34u;
        // 0x735a38: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735A3Cu;
        goto label_735a3c;
    }
    ctx->pc = 0x735A34u;
    SET_GPR_U32(ctx, 31, 0x735A3Cu);
    ctx->pc = 0x735A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x735A34u;
    // 0x735a38: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x735A34u, 0x735A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x735A3Cu;
label_735a3c:
    // 0x735a3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x735a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_735a40:
    // 0x735a40: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x735a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_735a44:
    // 0x735a44: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x735a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_735a48:
    // 0x735a48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x735a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_735a4c:
    // 0x735a4c: 0x3c0c0089  lui         $t4, 0x89
    ctx->pc = 0x735a4cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)137 << 16));
label_735a50:
    // 0x735a50: 0x8d8cc570  lw          $t4, -0x3A90($t4)
    ctx->pc = 0x735a50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294952304)));
label_735a54:
    // 0x735a54: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x735a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_735a58:
    // 0x735a58: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x735a58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_735a5c:
    // 0x735a5c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x735a5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_735a60:
    // 0x735a60: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x735a60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_735a64:
    // 0x735a64: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x735a64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_735a68:
    // 0x735a68: 0x8faa006c  lw          $t2, 0x6C($sp)
    ctx->pc = 0x735a68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_735a6c:
    // 0x735a6c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x735a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_735a70:
    // 0x735a70: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x735a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_735a74:
    // 0x735a74: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x735a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_735a78:
    // 0x735a78: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x735a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
label_735a7c:
    // 0x735a7c: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x735a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
label_735a80:
    // 0x735a80: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x735a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
label_735a84:
    // 0x735a84: 0x180f809  jalr        $t4
label_735a88:
    if (ctx->pc == 0x735A88u) {
        ctx->pc = 0x735A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A84u;
        // 0x735a88: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735A8Cu;
        goto label_735a8c;
    }
    ctx->pc = 0x735A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 12);
        SET_GPR_U32(ctx, 31, 0x735A8Cu);
        ctx->pc = 0x735A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735A84u;
        // 0x735a88: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x735A84u, 0x735A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x735A8Cu;
label_735a8c:
    // 0x735a8c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x735a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_735a90:
    // 0x735a90: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x735a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_735a94:
    // 0x735a94: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x735a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_735a98:
    // 0x735a98: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x735a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_735a9c:
    // 0x735a9c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x735a9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_735aa0:
    // 0x735aa0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x735aa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_735aa4:
    // 0x735aa4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x735aa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_735aa8:
    // 0x735aa8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x735aa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_735aac:
    // 0x735aac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x735aacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_735ab0:
    // 0x735ab0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x735ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_735ab4:
    // 0x735ab4: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x735ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_735ab8:
    // 0x735ab8: 0x3e00008  jr          $ra
label_735abc:
    if (ctx->pc == 0x735ABCu) {
        ctx->pc = 0x735ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735AB8u;
        // 0x735abc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x735AC0u;
        goto label_fallthrough_0x735ab8;
    }
    ctx->pc = 0x735AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x735ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x735AB8u;
        // 0x735abc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x735AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x735ab8:
    ctx->pc = 0x735AC0u;
}
