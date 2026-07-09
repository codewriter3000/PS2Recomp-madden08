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

// Function: sub_007296A8
// Address: 0x7296a8 - 0x7299c0
void sub_007296A8_0x7296a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007296A8_0x7296a8");
#endif

    switch (ctx->pc) {
        case 0x7296a8u: goto label_7296a8;
        case 0x7296acu: goto label_7296ac;
        case 0x7296b0u: goto label_7296b0;
        case 0x7296b4u: goto label_7296b4;
        case 0x7296b8u: goto label_7296b8;
        case 0x7296bcu: goto label_7296bc;
        case 0x7296c0u: goto label_7296c0;
        case 0x7296c4u: goto label_7296c4;
        case 0x7296c8u: goto label_7296c8;
        case 0x7296ccu: goto label_7296cc;
        case 0x7296d0u: goto label_7296d0;
        case 0x7296d4u: goto label_7296d4;
        case 0x7296d8u: goto label_7296d8;
        case 0x7296dcu: goto label_7296dc;
        case 0x7296e0u: goto label_7296e0;
        case 0x7296e4u: goto label_7296e4;
        case 0x7296e8u: goto label_7296e8;
        case 0x7296ecu: goto label_7296ec;
        case 0x7296f0u: goto label_7296f0;
        case 0x7296f4u: goto label_7296f4;
        case 0x7296f8u: goto label_7296f8;
        case 0x7296fcu: goto label_7296fc;
        case 0x729700u: goto label_729700;
        case 0x729704u: goto label_729704;
        case 0x729708u: goto label_729708;
        case 0x72970cu: goto label_72970c;
        case 0x729710u: goto label_729710;
        case 0x729714u: goto label_729714;
        case 0x729718u: goto label_729718;
        case 0x72971cu: goto label_72971c;
        case 0x729720u: goto label_729720;
        case 0x729724u: goto label_729724;
        case 0x729728u: goto label_729728;
        case 0x72972cu: goto label_72972c;
        case 0x729730u: goto label_729730;
        case 0x729734u: goto label_729734;
        case 0x729738u: goto label_729738;
        case 0x72973cu: goto label_72973c;
        case 0x729740u: goto label_729740;
        case 0x729744u: goto label_729744;
        case 0x729748u: goto label_729748;
        case 0x72974cu: goto label_72974c;
        case 0x729750u: goto label_729750;
        case 0x729754u: goto label_729754;
        case 0x729758u: goto label_729758;
        case 0x72975cu: goto label_72975c;
        case 0x729760u: goto label_729760;
        case 0x729764u: goto label_729764;
        case 0x729768u: goto label_729768;
        case 0x72976cu: goto label_72976c;
        case 0x729770u: goto label_729770;
        case 0x729774u: goto label_729774;
        case 0x729778u: goto label_729778;
        case 0x72977cu: goto label_72977c;
        case 0x729780u: goto label_729780;
        case 0x729784u: goto label_729784;
        case 0x729788u: goto label_729788;
        case 0x72978cu: goto label_72978c;
        case 0x729790u: goto label_729790;
        case 0x729794u: goto label_729794;
        case 0x729798u: goto label_729798;
        case 0x72979cu: goto label_72979c;
        case 0x7297a0u: goto label_7297a0;
        case 0x7297a4u: goto label_7297a4;
        case 0x7297a8u: goto label_7297a8;
        case 0x7297acu: goto label_7297ac;
        case 0x7297b0u: goto label_7297b0;
        case 0x7297b4u: goto label_7297b4;
        case 0x7297b8u: goto label_7297b8;
        case 0x7297bcu: goto label_7297bc;
        case 0x7297c0u: goto label_7297c0;
        case 0x7297c4u: goto label_7297c4;
        case 0x7297c8u: goto label_7297c8;
        case 0x7297ccu: goto label_7297cc;
        case 0x7297d0u: goto label_7297d0;
        case 0x7297d4u: goto label_7297d4;
        case 0x7297d8u: goto label_7297d8;
        case 0x7297dcu: goto label_7297dc;
        case 0x7297e0u: goto label_7297e0;
        case 0x7297e4u: goto label_7297e4;
        case 0x7297e8u: goto label_7297e8;
        case 0x7297ecu: goto label_7297ec;
        case 0x7297f0u: goto label_7297f0;
        case 0x7297f4u: goto label_7297f4;
        case 0x7297f8u: goto label_7297f8;
        case 0x7297fcu: goto label_7297fc;
        case 0x729800u: goto label_729800;
        case 0x729804u: goto label_729804;
        case 0x729808u: goto label_729808;
        case 0x72980cu: goto label_72980c;
        case 0x729810u: goto label_729810;
        case 0x729814u: goto label_729814;
        case 0x729818u: goto label_729818;
        case 0x72981cu: goto label_72981c;
        case 0x729820u: goto label_729820;
        case 0x729824u: goto label_729824;
        case 0x729828u: goto label_729828;
        case 0x72982cu: goto label_72982c;
        case 0x729830u: goto label_729830;
        case 0x729834u: goto label_729834;
        case 0x729838u: goto label_729838;
        case 0x72983cu: goto label_72983c;
        case 0x729840u: goto label_729840;
        case 0x729844u: goto label_729844;
        case 0x729848u: goto label_729848;
        case 0x72984cu: goto label_72984c;
        case 0x729850u: goto label_729850;
        case 0x729854u: goto label_729854;
        case 0x729858u: goto label_729858;
        case 0x72985cu: goto label_72985c;
        case 0x729860u: goto label_729860;
        case 0x729864u: goto label_729864;
        case 0x729868u: goto label_729868;
        case 0x72986cu: goto label_72986c;
        case 0x729870u: goto label_729870;
        case 0x729874u: goto label_729874;
        case 0x729878u: goto label_729878;
        case 0x72987cu: goto label_72987c;
        case 0x729880u: goto label_729880;
        case 0x729884u: goto label_729884;
        case 0x729888u: goto label_729888;
        case 0x72988cu: goto label_72988c;
        case 0x729890u: goto label_729890;
        case 0x729894u: goto label_729894;
        case 0x729898u: goto label_729898;
        case 0x72989cu: goto label_72989c;
        case 0x7298a0u: goto label_7298a0;
        case 0x7298a4u: goto label_7298a4;
        case 0x7298a8u: goto label_7298a8;
        case 0x7298acu: goto label_7298ac;
        case 0x7298b0u: goto label_7298b0;
        case 0x7298b4u: goto label_7298b4;
        case 0x7298b8u: goto label_7298b8;
        case 0x7298bcu: goto label_7298bc;
        case 0x7298c0u: goto label_7298c0;
        case 0x7298c4u: goto label_7298c4;
        case 0x7298c8u: goto label_7298c8;
        case 0x7298ccu: goto label_7298cc;
        case 0x7298d0u: goto label_7298d0;
        case 0x7298d4u: goto label_7298d4;
        case 0x7298d8u: goto label_7298d8;
        case 0x7298dcu: goto label_7298dc;
        case 0x7298e0u: goto label_7298e0;
        case 0x7298e4u: goto label_7298e4;
        case 0x7298e8u: goto label_7298e8;
        case 0x7298ecu: goto label_7298ec;
        case 0x7298f0u: goto label_7298f0;
        case 0x7298f4u: goto label_7298f4;
        case 0x7298f8u: goto label_7298f8;
        case 0x7298fcu: goto label_7298fc;
        case 0x729900u: goto label_729900;
        case 0x729904u: goto label_729904;
        case 0x729908u: goto label_729908;
        case 0x72990cu: goto label_72990c;
        case 0x729910u: goto label_729910;
        case 0x729914u: goto label_729914;
        case 0x729918u: goto label_729918;
        case 0x72991cu: goto label_72991c;
        case 0x729920u: goto label_729920;
        case 0x729924u: goto label_729924;
        case 0x729928u: goto label_729928;
        case 0x72992cu: goto label_72992c;
        case 0x729930u: goto label_729930;
        case 0x729934u: goto label_729934;
        case 0x729938u: goto label_729938;
        case 0x72993cu: goto label_72993c;
        case 0x729940u: goto label_729940;
        case 0x729944u: goto label_729944;
        case 0x729948u: goto label_729948;
        case 0x72994cu: goto label_72994c;
        case 0x729950u: goto label_729950;
        case 0x729954u: goto label_729954;
        case 0x729958u: goto label_729958;
        case 0x72995cu: goto label_72995c;
        case 0x729960u: goto label_729960;
        case 0x729964u: goto label_729964;
        case 0x729968u: goto label_729968;
        case 0x72996cu: goto label_72996c;
        case 0x729970u: goto label_729970;
        case 0x729974u: goto label_729974;
        case 0x729978u: goto label_729978;
        case 0x72997cu: goto label_72997c;
        case 0x729980u: goto label_729980;
        case 0x729984u: goto label_729984;
        case 0x729988u: goto label_729988;
        case 0x72998cu: goto label_72998c;
        case 0x729990u: goto label_729990;
        case 0x729994u: goto label_729994;
        case 0x729998u: goto label_729998;
        case 0x72999cu: goto label_72999c;
        case 0x7299a0u: goto label_7299a0;
        case 0x7299a4u: goto label_7299a4;
        case 0x7299a8u: goto label_7299a8;
        case 0x7299acu: goto label_7299ac;
        case 0x7299b0u: goto label_7299b0;
        case 0x7299b4u: goto label_7299b4;
        case 0x7299b8u: goto label_7299b8;
        case 0x7299bcu: goto label_7299bc;
        default: break;
    }

    ctx->pc = 0x7296a8u;

label_7296a8:
    // 0x7296a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7296a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7296ac:
    // 0x7296ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7296acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7296b0:
    // 0x7296b0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x7296b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_7296b4:
    // 0x7296b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7296b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7296b8:
    // 0x7296b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7296b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7296bc:
    // 0x7296bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7296bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7296c0:
    // 0x7296c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7296c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7296c4:
    // 0x7296c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7296c8:
    if (ctx->pc == 0x7296C8u) {
        ctx->pc = 0x7296C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7296C4u;
        // 0x7296c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7296CCu;
        goto label_7296cc;
    }
    ctx->pc = 0x7296C4u;
    {
        const bool branch_taken_0x7296c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7296C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7296C4u;
        // 0x7296c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7296c4) {
            ctx->pc = 0x7296DCu;
            goto label_7296dc;
        }
    }
    ctx->pc = 0x7296CCu;
label_7296cc:
    // 0x7296cc: 0xc1037c6  jal         func_40DF18
label_7296d0:
    if (ctx->pc == 0x7296D0u) {
        ctx->pc = 0x7296D4u;
        goto label_7296d4;
    }
    ctx->pc = 0x7296CCu;
    SET_GPR_U32(ctx, 31, 0x7296D4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x7296CCu, 0x7296D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7296D4u;
label_7296d4:
    // 0x7296d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_7296d8:
    if (ctx->pc == 0x7296D8u) {
        ctx->pc = 0x7296D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7296D4u;
        // 0x7296d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7296DCu;
        goto label_7296dc;
    }
    ctx->pc = 0x7296D4u;
    {
        const bool branch_taken_0x7296d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7296D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7296D4u;
        // 0x7296d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7296d4) {
            ctx->pc = 0x7296E4u;
            goto label_7296e4;
        }
    }
    ctx->pc = 0x7296DCu;
label_7296dc:
    // 0x7296dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7296dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7296e0:
    // 0x7296e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7296e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7296e4:
    // 0x7296e4: 0x544000b1  bnel        $v0, $zero, . + 4 + (0xB1 << 2)
label_7296e8:
    if (ctx->pc == 0x7296E8u) {
        ctx->pc = 0x7296E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7296E4u;
        // 0x7296e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7296ECu;
        goto label_7296ec;
    }
    ctx->pc = 0x7296E4u;
    {
        const bool branch_taken_0x7296e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7296e4) {
            ctx->pc = 0x7296E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7296E4u;
            // 0x7296e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x7296ECu;
label_7296ec:
    // 0x7296ec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7296ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_7296f0:
    // 0x7296f0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x7296f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_7296f4:
    // 0x7296f4: 0x546000ad  bnel        $v1, $zero, . + 4 + (0xAD << 2)
label_7296f8:
    if (ctx->pc == 0x7296F8u) {
        ctx->pc = 0x7296F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7296F4u;
        // 0x7296f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7296FCu;
        goto label_7296fc;
    }
    ctx->pc = 0x7296F4u;
    {
        const bool branch_taken_0x7296f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7296f4) {
            ctx->pc = 0x7296F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7296F4u;
            // 0x7296f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x7296FCu;
label_7296fc:
    // 0x7296fc: 0xc1c8b02  jal         func_722C08
label_729700:
    if (ctx->pc == 0x729700u) {
        ctx->pc = 0x729704u;
        goto label_729704;
    }
    ctx->pc = 0x7296FCu;
    SET_GPR_U32(ctx, 31, 0x729704u);
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x7296FCu, 0x729704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729704u;
label_729704:
    // 0x729704: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
label_729708:
    if (ctx->pc == 0x729708u) {
        ctx->pc = 0x729708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729704u;
        // 0x729708: 0x2603fffd  addiu       $v1, $s0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72970Cu;
        goto label_72970c;
    }
    ctx->pc = 0x729704u;
    {
        const bool branch_taken_0x729704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729704u;
        // 0x729708: 0x2603fffd  addiu       $v1, $s0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729704) {
            ctx->pc = 0x7299A8u;
            goto label_7299a8;
        }
    }
    ctx->pc = 0x72970Cu;
label_72970c:
    // 0x72970c: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x72970cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
label_729710:
    // 0x729710: 0x104000a5  beqz        $v0, . + 4 + (0xA5 << 2)
label_729714:
    if (ctx->pc == 0x729714u) {
        ctx->pc = 0x729714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729710u;
        // 0x729714: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729718u;
        goto label_729718;
    }
    ctx->pc = 0x729710u;
    {
        const bool branch_taken_0x729710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729710u;
        // 0x729714: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729710) {
            ctx->pc = 0x7299A8u;
            goto label_7299a8;
        }
    }
    ctx->pc = 0x729718u;
label_729718:
    // 0x729718: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x729718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_72971c:
    // 0x72971c: 0x24428b60  addiu       $v0, $v0, -0x74A0
    ctx->pc = 0x72971cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937440));
label_729720:
    // 0x729720: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x729720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_729724:
    // 0x729724: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x729724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_729728:
    // 0x729728: 0x800008  jr          $a0
label_72972c:
    if (ctx->pc == 0x72972Cu) {
        ctx->pc = 0x729730u;
        goto label_729730;
    }
    ctx->pc = 0x729728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x729730u: goto label_729730;
            case 0x7297E4u: goto label_7297e4;
            case 0x729864u: goto label_729864;
            case 0x7298CCu: goto label_7298cc;
            case 0x729914u: goto label_729914;
            case 0x7299A8u: goto label_7299a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729728u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x729730u;
label_729730:
    // 0x729730: 0xc147480  jal         func_51D200
label_729734:
    if (ctx->pc == 0x729734u) {
        ctx->pc = 0x729738u;
        goto label_729738;
    }
    ctx->pc = 0x729730u;
    SET_GPR_U32(ctx, 31, 0x729738u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x729730u, 0x729738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729738u;
label_729738:
    // 0x729738: 0x5040009c  beql        $v0, $zero, . + 4 + (0x9C << 2)
label_72973c:
    if (ctx->pc == 0x72973Cu) {
        ctx->pc = 0x72973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729738u;
        // 0x72973c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729740u;
        goto label_729740;
    }
    ctx->pc = 0x729738u;
    {
        const bool branch_taken_0x729738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x729738) {
            ctx->pc = 0x72973Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729738u;
            // 0x72973c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729740u;
label_729740:
    // 0x729740: 0xc147480  jal         func_51D200
label_729744:
    if (ctx->pc == 0x729744u) {
        ctx->pc = 0x729748u;
        goto label_729748;
    }
    ctx->pc = 0x729740u;
    SET_GPR_U32(ctx, 31, 0x729748u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x729740u, 0x729748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729748u;
label_729748:
    // 0x729748: 0x56220098  bnel        $s1, $v0, . + 4 + (0x98 << 2)
label_72974c:
    if (ctx->pc == 0x72974Cu) {
        ctx->pc = 0x72974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729748u;
        // 0x72974c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729750u;
        goto label_729750;
    }
    ctx->pc = 0x729748u;
    {
        const bool branch_taken_0x729748 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x729748) {
            ctx->pc = 0x72974Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729748u;
            // 0x72974c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729750u;
label_729750:
    // 0x729750: 0x9223017b  lbu         $v1, 0x17B($s1)
    ctx->pc = 0x729750u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 379)));
label_729754:
    // 0x729754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x729754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_729758:
    // 0x729758: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
label_72975c:
    if (ctx->pc == 0x72975Cu) {
        ctx->pc = 0x72975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729758u;
        // 0x72975c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729760u;
        goto label_729760;
    }
    ctx->pc = 0x729758u;
    {
        const bool branch_taken_0x729758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729758u;
        // 0x72975c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729758) {
            ctx->pc = 0x7299A8u;
            goto label_7299a8;
        }
    }
    ctx->pc = 0x729760u;
label_729760:
    // 0x729760: 0x2605fff9  addiu       $a1, $s0, -0x7
    ctx->pc = 0x729760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
label_729764:
    // 0x729764: 0x90202a  slt         $a0, $a0, $s0
    ctx->pc = 0x729764u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_729768:
    // 0x729768: 0x2602ffe2  addiu       $v0, $s0, -0x1E
    ctx->pc = 0x729768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967266));
label_72976c:
    // 0x72976c: 0xa4100a  movz        $v0, $a1, $a0
    ctx->pc = 0x72976cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_729770:
    // 0x729770: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x729770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_729774:
    // 0x729774: 0x24630aa8  addiu       $v1, $v1, 0xAA8
    ctx->pc = 0x729774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2728));
label_729778:
    // 0x729778: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x729778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_72977c:
    // 0x72977c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72977cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_729780:
    // 0x729780: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x729780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_729784:
    // 0x729784: 0xc1cb9e8  jal         func_72E7A0
label_729788:
    if (ctx->pc == 0x729788u) {
        ctx->pc = 0x729788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729784u;
        // 0x729788: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72978Cu;
        goto label_72978c;
    }
    ctx->pc = 0x729784u;
    SET_GPR_U32(ctx, 31, 0x72978Cu);
    ctx->pc = 0x729788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729784u;
    // 0x729788: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E7A0u, 0x729784u, 0x72978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72978Cu;
label_72978c:
    // 0x72978c: 0xc1783c8  jal         func_5E0F20
label_729790:
    if (ctx->pc == 0x729790u) {
        ctx->pc = 0x729794u;
        goto label_729794;
    }
    ctx->pc = 0x72978Cu;
    SET_GPR_U32(ctx, 31, 0x729794u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x72978Cu, 0x729794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729794u;
label_729794:
    // 0x729794: 0xc1caf7a  jal         func_72BDE8
label_729798:
    if (ctx->pc == 0x729798u) {
        ctx->pc = 0x729798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729794u;
        // 0x729798: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72979Cu;
        goto label_72979c;
    }
    ctx->pc = 0x729794u;
    SET_GPR_U32(ctx, 31, 0x72979Cu);
    ctx->pc = 0x729798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729794u;
    // 0x729798: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x729794u, 0x72979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72979Cu;
label_72979c:
    // 0x72979c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x72979cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7297a0:
    // 0x7297a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7297a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7297a4:
    // 0x7297a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7297a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7297a8:
    // 0x7297a8: 0xc1e84ae  jal         func_7A12B8
label_7297ac:
    if (ctx->pc == 0x7297ACu) {
        ctx->pc = 0x7297ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297A8u;
        // 0x7297ac: 0x2406012b  addiu       $a2, $zero, 0x12B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7297B0u;
        goto label_7297b0;
    }
    ctx->pc = 0x7297A8u;
    SET_GPR_U32(ctx, 31, 0x7297B0u);
    ctx->pc = 0x7297ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7297A8u;
    // 0x7297ac: 0x2406012b  addiu       $a2, $zero, 0x12B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7297A8u, 0x7297B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7297B0u;
label_7297b0:
    // 0x7297b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7297b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7297b4:
    // 0x7297b4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x7297b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7297b8:
    // 0x7297b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7297b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7297bc:
    // 0x7297bc: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7297bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7297c0:
    // 0x7297c0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7297c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7297c4:
    // 0x7297c4: 0x24070026  addiu       $a3, $zero, 0x26
    ctx->pc = 0x7297c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_7297c8:
    // 0x7297c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7297c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7297cc:
    // 0x7297cc: 0x40f809  jalr        $v0
label_7297d0:
    if (ctx->pc == 0x7297D0u) {
        ctx->pc = 0x7297D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297CCu;
        // 0x7297d0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7297D4u;
        goto label_7297d4;
    }
    ctx->pc = 0x7297CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7297D4u);
        ctx->pc = 0x7297D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297CCu;
        // 0x7297d0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7297CCu, 0x7297D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7297D4u;
label_7297d4:
    // 0x7297d4: 0xc1cef94  jal         func_73BE50
label_7297d8:
    if (ctx->pc == 0x7297D8u) {
        ctx->pc = 0x7297DCu;
        goto label_7297dc;
    }
    ctx->pc = 0x7297D4u;
    SET_GPR_U32(ctx, 31, 0x7297DCu);
    ctx->pc = 0x73BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73BE50u, 0x7297D4u, 0x7297DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7297DCu;
label_7297dc:
    // 0x7297dc: 0x10000073  b           . + 4 + (0x73 << 2)
label_7297e0:
    if (ctx->pc == 0x7297E0u) {
        ctx->pc = 0x7297E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297DCu;
        // 0x7297e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7297E4u;
        goto label_7297e4;
    }
    ctx->pc = 0x7297DCu;
    {
        const bool branch_taken_0x7297dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7297E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297DCu;
        // 0x7297e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7297dc) {
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x7297E4u;
label_7297e4:
    // 0x7297e4: 0xc147480  jal         func_51D200
label_7297e8:
    if (ctx->pc == 0x7297E8u) {
        ctx->pc = 0x7297ECu;
        goto label_7297ec;
    }
    ctx->pc = 0x7297E4u;
    SET_GPR_U32(ctx, 31, 0x7297ECu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x7297E4u, 0x7297ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7297ECu;
label_7297ec:
    // 0x7297ec: 0x5451006f  bnel        $v0, $s1, . + 4 + (0x6F << 2)
label_7297f0:
    if (ctx->pc == 0x7297F0u) {
        ctx->pc = 0x7297F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297ECu;
        // 0x7297f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7297F4u;
        goto label_7297f4;
    }
    ctx->pc = 0x7297ECu;
    {
        const bool branch_taken_0x7297ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x7297ec) {
            ctx->pc = 0x7297F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7297ECu;
            // 0x7297f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x7297F4u;
label_7297f4:
    // 0x7297f4: 0xc1783f0  jal         func_5E0FC0
label_7297f8:
    if (ctx->pc == 0x7297F8u) {
        ctx->pc = 0x7297FCu;
        goto label_7297fc;
    }
    ctx->pc = 0x7297F4u;
    SET_GPR_U32(ctx, 31, 0x7297FCu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x7297F4u, 0x7297FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7297FCu;
label_7297fc:
    // 0x7297fc: 0x5440006b  bnel        $v0, $zero, . + 4 + (0x6B << 2)
label_729800:
    if (ctx->pc == 0x729800u) {
        ctx->pc = 0x729800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7297FCu;
        // 0x729800: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729804u;
        goto label_729804;
    }
    ctx->pc = 0x7297FCu;
    {
        const bool branch_taken_0x7297fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7297fc) {
            ctx->pc = 0x729800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7297FCu;
            // 0x729800: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729804u;
label_729804:
    // 0x729804: 0x2602ffdc  addiu       $v0, $s0, -0x24
    ctx->pc = 0x729804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967260));
label_729808:
    // 0x729808: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x729808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_72980c:
    // 0x72980c: 0x24630ac0  addiu       $v1, $v1, 0xAC0
    ctx->pc = 0x72980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2752));
label_729810:
    // 0x729810: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x729810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_729814:
    // 0x729814: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x729814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_729818:
    // 0x729818: 0xc1c597c  jal         func_7165F0
label_72981c:
    if (ctx->pc == 0x72981Cu) {
        ctx->pc = 0x72981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729818u;
        // 0x72981c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729820u;
        goto label_729820;
    }
    ctx->pc = 0x729818u;
    SET_GPR_U32(ctx, 31, 0x729820u);
    ctx->pc = 0x72981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729818u;
    // 0x72981c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x729818u, 0x729820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729820u;
label_729820:
    // 0x729820: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x729820u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_729824:
    // 0x729824: 0x54600061  bnel        $v1, $zero, . + 4 + (0x61 << 2)
label_729828:
    if (ctx->pc == 0x729828u) {
        ctx->pc = 0x729828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729824u;
        // 0x729828: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72982Cu;
        goto label_72982c;
    }
    ctx->pc = 0x729824u;
    {
        const bool branch_taken_0x729824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x729824) {
            ctx->pc = 0x729828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729824u;
            // 0x729828: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x72982Cu;
label_72982c:
    // 0x72982c: 0xc1c597c  jal         func_7165F0
label_729830:
    if (ctx->pc == 0x729830u) {
        ctx->pc = 0x729834u;
        goto label_729834;
    }
    ctx->pc = 0x72982Cu;
    SET_GPR_U32(ctx, 31, 0x729834u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72982Cu, 0x729834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729834u;
label_729834:
    // 0x729834: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x729834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_729838:
    // 0x729838: 0xc1c597c  jal         func_7165F0
label_72983c:
    if (ctx->pc == 0x72983Cu) {
        ctx->pc = 0x72983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729838u;
        // 0x72983c: 0xe440008c  swc1        $f0, 0x8C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 140), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x729840u;
        goto label_729840;
    }
    ctx->pc = 0x729838u;
    SET_GPR_U32(ctx, 31, 0x729840u);
    ctx->pc = 0x72983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729838u;
    // 0x72983c: 0xe440008c  swc1        $f0, 0x8C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 140), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x729838u, 0x729840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729840u;
label_729840:
    // 0x729840: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x729840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_729844:
    // 0x729844: 0xc1c597c  jal         func_7165F0
label_729848:
    if (ctx->pc == 0x729848u) {
        ctx->pc = 0x729848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729844u;
        // 0x729848: 0xe4400090  swc1        $f0, 0x90($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 144), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x72984Cu;
        goto label_72984c;
    }
    ctx->pc = 0x729844u;
    SET_GPR_U32(ctx, 31, 0x72984Cu);
    ctx->pc = 0x729848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729844u;
    // 0x729848: 0xe4400090  swc1        $f0, 0x90($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x729844u, 0x72984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72984Cu;
label_72984c:
    // 0x72984c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x72984cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_729850:
    // 0x729850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x729850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_729854:
    // 0x729854: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x729854u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_729858:
    // 0x729858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x729858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72985c:
    // 0x72985c: 0x10000011  b           . + 4 + (0x11 << 2)
label_729860:
    if (ctx->pc == 0x729860u) {
        ctx->pc = 0x729860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72985Cu;
        // 0x729860: 0x24060129  addiu       $a2, $zero, 0x129 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 297));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729864u;
        goto label_729864;
    }
    ctx->pc = 0x72985Cu;
    {
        const bool branch_taken_0x72985c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72985Cu;
        // 0x729860: 0x24060129  addiu       $a2, $zero, 0x129 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 297));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72985c) {
            ctx->pc = 0x7298A4u;
            goto label_7298a4;
        }
    }
    ctx->pc = 0x729864u;
label_729864:
    // 0x729864: 0x9382cc72  lbu         $v0, -0x338E($gp)
    ctx->pc = 0x729864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954098)));
label_729868:
    // 0x729868: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
label_72986c:
    if (ctx->pc == 0x72986Cu) {
        ctx->pc = 0x72986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729868u;
        // 0x72986c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729870u;
        goto label_729870;
    }
    ctx->pc = 0x729868u;
    {
        const bool branch_taken_0x729868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729868) {
            ctx->pc = 0x72986Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729868u;
            // 0x72986c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729870u;
label_729870:
    // 0x729870: 0xc1783f0  jal         func_5E0FC0
label_729874:
    if (ctx->pc == 0x729874u) {
        ctx->pc = 0x729878u;
        goto label_729878;
    }
    ctx->pc = 0x729870u;
    SET_GPR_U32(ctx, 31, 0x729878u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x729870u, 0x729878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729878u;
label_729878:
    // 0x729878: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
label_72987c:
    if (ctx->pc == 0x72987Cu) {
        ctx->pc = 0x72987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729878u;
        // 0x72987c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729880u;
        goto label_729880;
    }
    ctx->pc = 0x729878u;
    {
        const bool branch_taken_0x729878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729878) {
            ctx->pc = 0x72987Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729878u;
            // 0x72987c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729880u;
label_729880:
    // 0x729880: 0x2603ffe6  addiu       $v1, $s0, -0x1A
    ctx->pc = 0x729880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967270));
label_729884:
    // 0x729884: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x729884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_729888:
    // 0x729888: 0x24420ae8  addiu       $v0, $v0, 0xAE8
    ctx->pc = 0x729888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
label_72988c:
    // 0x72988c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72988cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_729890:
    // 0x729890: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x729890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_729894:
    // 0x729894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x729894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_729898:
    // 0x729898: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x729898u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_72989c:
    // 0x72989c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72989cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7298a0:
    // 0x7298a0: 0x2406012a  addiu       $a2, $zero, 0x12A
    ctx->pc = 0x7298a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 298));
label_7298a4:
    // 0x7298a4: 0xc1e84ae  jal         func_7A12B8
label_7298a8:
    if (ctx->pc == 0x7298A8u) {
        ctx->pc = 0x7298ACu;
        goto label_7298ac;
    }
    ctx->pc = 0x7298A4u;
    SET_GPR_U32(ctx, 31, 0x7298ACu);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7298A4u, 0x7298ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7298ACu;
label_7298ac:
    // 0x7298ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7298acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7298b0:
    // 0x7298b0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x7298b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_7298b4:
    // 0x7298b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7298b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7298b8:
    // 0x7298b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7298b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7298bc:
    // 0x7298bc: 0x60f809  jalr        $v1
label_7298c0:
    if (ctx->pc == 0x7298C0u) {
        ctx->pc = 0x7298C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7298BCu;
        // 0x7298c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7298C4u;
        goto label_7298c4;
    }
    ctx->pc = 0x7298BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7298C4u);
        ctx->pc = 0x7298C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7298BCu;
        // 0x7298c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7298BCu, 0x7298C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7298C4u;
label_7298c4:
    // 0x7298c4: 0x10000039  b           . + 4 + (0x39 << 2)
label_7298c8:
    if (ctx->pc == 0x7298C8u) {
        ctx->pc = 0x7298C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7298C4u;
        // 0x7298c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7298CCu;
        goto label_7298cc;
    }
    ctx->pc = 0x7298C4u;
    {
        const bool branch_taken_0x7298c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7298C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7298C4u;
        // 0x7298c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7298c4) {
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x7298CCu;
label_7298cc:
    // 0x7298cc: 0x8f82cc8c  lw          $v0, -0x3374($gp)
    ctx->pc = 0x7298ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954124)));
label_7298d0:
    // 0x7298d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7298d4:
    if (ctx->pc == 0x7298D4u) {
        ctx->pc = 0x7298D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7298D0u;
        // 0x7298d4: 0x24030032  addiu       $v1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7298D8u;
        goto label_7298d8;
    }
    ctx->pc = 0x7298D0u;
    {
        const bool branch_taken_0x7298d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7298D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7298D0u;
        // 0x7298d4: 0x24030032  addiu       $v1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7298d0) {
            ctx->pc = 0x729914u;
            goto label_729914;
        }
    }
    ctx->pc = 0x7298D8u;
label_7298d8:
    // 0x7298d8: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x7298d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7298dc:
    // 0x7298dc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7298dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_7298e0:
    // 0x7298e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7298e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7298e4:
    // 0x7298e4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7298e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_7298e8:
    // 0x7298e8: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x7298e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7298ec:
    // 0x7298ec: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7298ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_7298f0:
    // 0x7298f0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7298f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_7298f4:
    // 0x7298f4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7298f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7298f8:
    // 0x7298f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7298f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7298fc:
    // 0x7298fc: 0x0  nop
    ctx->pc = 0x7298fcu;
    // NOP
label_729900:
    // 0x729900: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x729900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_729904:
    // 0x729904: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x729904u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_729908:
    // 0x729908: 0x0  nop
    ctx->pc = 0x729908u;
    // NOP
label_72990c:
    // 0x72990c: 0x45030027  bc1tl       . + 4 + (0x27 << 2)
label_729910:
    if (ctx->pc == 0x729910u) {
        ctx->pc = 0x729910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72990Cu;
        // 0x729910: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729914u;
        goto label_729914;
    }
    ctx->pc = 0x72990Cu;
    {
        const bool branch_taken_0x72990c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72990c) {
            ctx->pc = 0x729910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72990Cu;
            // 0x729910: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729914u;
label_729914:
    // 0x729914: 0xc1780d0  jal         func_5E0340
label_729918:
    if (ctx->pc == 0x729918u) {
        ctx->pc = 0x72991Cu;
        goto label_72991c;
    }
    ctx->pc = 0x729914u;
    SET_GPR_U32(ctx, 31, 0x72991Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x729914u, 0x72991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72991Cu;
label_72991c:
    // 0x72991c: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
label_729920:
    if (ctx->pc == 0x729920u) {
        ctx->pc = 0x729920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72991Cu;
        // 0x729920: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729924u;
        goto label_729924;
    }
    ctx->pc = 0x72991Cu;
    {
        const bool branch_taken_0x72991c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72991c) {
            ctx->pc = 0x729920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72991Cu;
            // 0x729920: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729924u;
label_729924:
    // 0x729924: 0x8f82cc8c  lw          $v0, -0x3374($gp)
    ctx->pc = 0x729924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954124)));
label_729928:
    // 0x729928: 0x56220020  bnel        $s1, $v0, . + 4 + (0x20 << 2)
label_72992c:
    if (ctx->pc == 0x72992Cu) {
        ctx->pc = 0x72992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729928u;
        // 0x72992c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729930u;
        goto label_729930;
    }
    ctx->pc = 0x729928u;
    {
        const bool branch_taken_0x729928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x729928) {
            ctx->pc = 0x72992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729928u;
            // 0x72992c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7299ACu;
            goto label_7299ac;
        }
    }
    ctx->pc = 0x729930u;
label_729930:
    // 0x729930: 0x2a020009  slti        $v0, $s0, 0x9
    ctx->pc = 0x729930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
label_729934:
    // 0x729934: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_729938:
    if (ctx->pc == 0x729938u) {
        ctx->pc = 0x729938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729934u;
        // 0x729938: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72993Cu;
        goto label_72993c;
    }
    ctx->pc = 0x729934u;
    {
        const bool branch_taken_0x729934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729934u;
        // 0x729938: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729934) {
            ctx->pc = 0x72995Cu;
            goto label_72995c;
        }
    }
    ctx->pc = 0x72993Cu;
label_72993c:
    // 0x72993c: 0x2602fff7  addiu       $v0, $s0, -0x9
    ctx->pc = 0x72993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
label_729940:
    // 0x729940: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x729940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_729944:
    // 0x729944: 0x24630b00  addiu       $v1, $v1, 0xB00
    ctx->pc = 0x729944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2816));
label_729948:
    // 0x729948: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x729948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_72994c:
    // 0x72994c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_729950:
    // 0x729950: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x729950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_729954:
    // 0x729954: 0x1000000c  b           . + 4 + (0xC << 2)
label_729958:
    if (ctx->pc == 0x729958u) {
        ctx->pc = 0x729958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729954u;
        // 0x729958: 0xaf845548  sw          $a0, 0x5548($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21832), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72995Cu;
        goto label_72995c;
    }
    ctx->pc = 0x729954u;
    {
        const bool branch_taken_0x729954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729954u;
        // 0x729958: 0xaf845548  sw          $a0, 0x5548($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21832), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729954) {
            ctx->pc = 0x729988u;
            goto label_729988;
        }
    }
    ctx->pc = 0x72995Cu;
label_72995c:
    // 0x72995c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_729960:
    if (ctx->pc == 0x729960u) {
        ctx->pc = 0x729960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72995Cu;
        // 0x729960: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729964u;
        goto label_729964;
    }
    ctx->pc = 0x72995Cu;
    {
        const bool branch_taken_0x72995c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x729960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72995Cu;
        // 0x729960: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72995c) {
            ctx->pc = 0x729974u;
            goto label_729974;
        }
    }
    ctx->pc = 0x729964u;
label_729964:
    // 0x729964: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_729968:
    if (ctx->pc == 0x729968u) {
        ctx->pc = 0x729968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729964u;
        // 0x729968: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72996Cu;
        goto label_72996c;
    }
    ctx->pc = 0x729964u;
    {
        const bool branch_taken_0x729964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x729968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729964u;
        // 0x729968: 0x8f825574  lw          $v0, 0x5574($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21876)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729964) {
            ctx->pc = 0x72997Cu;
            goto label_72997c;
        }
    }
    ctx->pc = 0x72996Cu;
label_72996c:
    // 0x72996c: 0x10000009  b           . + 4 + (0x9 << 2)
label_729970:
    if (ctx->pc == 0x729970u) {
        ctx->pc = 0x729970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72996Cu;
        // 0x729970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x729974u;
        goto label_729974;
    }
    ctx->pc = 0x72996Cu;
    {
        const bool branch_taken_0x72996c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72996Cu;
        // 0x729970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72996c) {
            ctx->pc = 0x729994u;
            goto label_729994;
        }
    }
    ctx->pc = 0x729974u;
label_729974:
    // 0x729974: 0x10000002  b           . + 4 + (0x2 << 2)
label_729978:
    if (ctx->pc == 0x729978u) {
        ctx->pc = 0x729978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729974u;
        // 0x729978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x72997Cu;
        goto label_72997c;
    }
    ctx->pc = 0x729974u;
    {
        const bool branch_taken_0x729974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729974u;
        // 0x729978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729974) {
            ctx->pc = 0x729980u;
            goto label_729980;
        }
    }
    ctx->pc = 0x72997Cu;
label_72997c:
    // 0x72997c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72997cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_729980:
    // 0x729980: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_729984:
    // 0x729984: 0xac222cb8  sw          $v0, 0x2CB8($at)
    ctx->pc = 0x729984u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11448), GPR_U32(ctx, 2));
label_729988:
    // 0x729988: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x729988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_72998c:
    // 0x72998c: 0x8c422ce4  lw          $v0, 0x2CE4($v0)
    ctx->pc = 0x72998cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11492)));
label_729990:
    // 0x729990: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x729990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_729994:
    // 0x729994: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x729994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_729998:
    // 0x729998: 0xc1c8ce0  jal         func_723380
label_72999c:
    if (ctx->pc == 0x72999Cu) {
        ctx->pc = 0x72999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729998u;
        // 0x72999c: 0xaf825550  sw          $v0, 0x5550($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7299A0u;
        goto label_7299a0;
    }
    ctx->pc = 0x729998u;
    SET_GPR_U32(ctx, 31, 0x7299A0u);
    ctx->pc = 0x72999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729998u;
    // 0x72999c: 0xaf825550  sw          $v0, 0x5550($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723380u, 0x729998u, 0x7299A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7299A0u;
label_7299a0:
    // 0x7299a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7299a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_7299a4:
    // 0x7299a4: 0xac222cc8  sw          $v0, 0x2CC8($at)
    ctx->pc = 0x7299a4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11464), GPR_U32(ctx, 2));
label_7299a8:
    // 0x7299a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7299a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7299ac:
    // 0x7299ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7299acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7299b0:
    // 0x7299b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7299b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7299b4:
    // 0x7299b4: 0x3e00008  jr          $ra
label_7299b8:
    if (ctx->pc == 0x7299B8u) {
        ctx->pc = 0x7299B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7299B4u;
        // 0x7299b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7299BCu;
        goto label_7299bc;
    }
    ctx->pc = 0x7299B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7299B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7299B4u;
        // 0x7299b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7299B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7299BCu;
label_7299bc:
    // 0x7299bc: 0x0  nop
    ctx->pc = 0x7299bcu;
    // NOP
}
