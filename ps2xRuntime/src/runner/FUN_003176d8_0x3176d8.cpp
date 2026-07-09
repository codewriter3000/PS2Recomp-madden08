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

// Function: FUN_003176d8
// Address: 0x3176d8 - 0x3179bc
void FUN_003176d8_0x3176d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003176d8_0x3176d8");
#endif

    switch (ctx->pc) {
        case 0x3176d8u: goto label_3176d8;
        case 0x3176dcu: goto label_3176dc;
        case 0x3176e0u: goto label_3176e0;
        case 0x3176e4u: goto label_3176e4;
        case 0x3176e8u: goto label_3176e8;
        case 0x3176ecu: goto label_3176ec;
        case 0x3176f0u: goto label_3176f0;
        case 0x3176f4u: goto label_3176f4;
        case 0x3176f8u: goto label_3176f8;
        case 0x3176fcu: goto label_3176fc;
        case 0x317700u: goto label_317700;
        case 0x317704u: goto label_317704;
        case 0x317708u: goto label_317708;
        case 0x31770cu: goto label_31770c;
        case 0x317710u: goto label_317710;
        case 0x317714u: goto label_317714;
        case 0x317718u: goto label_317718;
        case 0x31771cu: goto label_31771c;
        case 0x317720u: goto label_317720;
        case 0x317724u: goto label_317724;
        case 0x317728u: goto label_317728;
        case 0x31772cu: goto label_31772c;
        case 0x317730u: goto label_317730;
        case 0x317734u: goto label_317734;
        case 0x317738u: goto label_317738;
        case 0x31773cu: goto label_31773c;
        case 0x317740u: goto label_317740;
        case 0x317744u: goto label_317744;
        case 0x317748u: goto label_317748;
        case 0x31774cu: goto label_31774c;
        case 0x317750u: goto label_317750;
        case 0x317754u: goto label_317754;
        case 0x317758u: goto label_317758;
        case 0x31775cu: goto label_31775c;
        case 0x317760u: goto label_317760;
        case 0x317764u: goto label_317764;
        case 0x317768u: goto label_317768;
        case 0x31776cu: goto label_31776c;
        case 0x317770u: goto label_317770;
        case 0x317774u: goto label_317774;
        case 0x317778u: goto label_317778;
        case 0x31777cu: goto label_31777c;
        case 0x317780u: goto label_317780;
        case 0x317784u: goto label_317784;
        case 0x317788u: goto label_317788;
        case 0x31778cu: goto label_31778c;
        case 0x317790u: goto label_317790;
        case 0x317794u: goto label_317794;
        case 0x317798u: goto label_317798;
        case 0x31779cu: goto label_31779c;
        case 0x3177a0u: goto label_3177a0;
        case 0x3177a4u: goto label_3177a4;
        case 0x3177a8u: goto label_3177a8;
        case 0x3177acu: goto label_3177ac;
        case 0x3177b0u: goto label_3177b0;
        case 0x3177b4u: goto label_3177b4;
        case 0x3177b8u: goto label_3177b8;
        case 0x3177bcu: goto label_3177bc;
        case 0x3177c0u: goto label_3177c0;
        case 0x3177c4u: goto label_3177c4;
        case 0x3177c8u: goto label_3177c8;
        case 0x3177ccu: goto label_3177cc;
        case 0x3177d0u: goto label_3177d0;
        case 0x3177d4u: goto label_3177d4;
        case 0x3177d8u: goto label_3177d8;
        case 0x3177dcu: goto label_3177dc;
        case 0x3177e0u: goto label_3177e0;
        case 0x3177e4u: goto label_3177e4;
        case 0x3177e8u: goto label_3177e8;
        case 0x3177ecu: goto label_3177ec;
        case 0x3177f0u: goto label_3177f0;
        case 0x3177f4u: goto label_3177f4;
        case 0x3177f8u: goto label_3177f8;
        case 0x3177fcu: goto label_3177fc;
        case 0x317800u: goto label_317800;
        case 0x317804u: goto label_317804;
        case 0x317808u: goto label_317808;
        case 0x31780cu: goto label_31780c;
        case 0x317810u: goto label_317810;
        case 0x317814u: goto label_317814;
        case 0x317818u: goto label_317818;
        case 0x31781cu: goto label_31781c;
        case 0x317820u: goto label_317820;
        case 0x317824u: goto label_317824;
        case 0x317828u: goto label_317828;
        case 0x31782cu: goto label_31782c;
        case 0x317830u: goto label_317830;
        case 0x317834u: goto label_317834;
        case 0x317838u: goto label_317838;
        case 0x31783cu: goto label_31783c;
        case 0x317840u: goto label_317840;
        case 0x317844u: goto label_317844;
        case 0x317848u: goto label_317848;
        case 0x31784cu: goto label_31784c;
        case 0x317850u: goto label_317850;
        case 0x317854u: goto label_317854;
        case 0x317858u: goto label_317858;
        case 0x31785cu: goto label_31785c;
        case 0x317860u: goto label_317860;
        case 0x317864u: goto label_317864;
        case 0x317868u: goto label_317868;
        case 0x31786cu: goto label_31786c;
        case 0x317870u: goto label_317870;
        case 0x317874u: goto label_317874;
        case 0x317878u: goto label_317878;
        case 0x31787cu: goto label_31787c;
        case 0x317880u: goto label_317880;
        case 0x317884u: goto label_317884;
        case 0x317888u: goto label_317888;
        case 0x31788cu: goto label_31788c;
        case 0x317890u: goto label_317890;
        case 0x317894u: goto label_317894;
        case 0x317898u: goto label_317898;
        case 0x31789cu: goto label_31789c;
        case 0x3178a0u: goto label_3178a0;
        case 0x3178a4u: goto label_3178a4;
        case 0x3178a8u: goto label_3178a8;
        case 0x3178acu: goto label_3178ac;
        case 0x3178b0u: goto label_3178b0;
        case 0x3178b4u: goto label_3178b4;
        case 0x3178b8u: goto label_3178b8;
        case 0x3178bcu: goto label_3178bc;
        case 0x3178c0u: goto label_3178c0;
        case 0x3178c4u: goto label_3178c4;
        case 0x3178c8u: goto label_3178c8;
        case 0x3178ccu: goto label_3178cc;
        case 0x3178d0u: goto label_3178d0;
        case 0x3178d4u: goto label_3178d4;
        case 0x3178d8u: goto label_3178d8;
        case 0x3178dcu: goto label_3178dc;
        case 0x3178e0u: goto label_3178e0;
        case 0x3178e4u: goto label_3178e4;
        case 0x3178e8u: goto label_3178e8;
        case 0x3178ecu: goto label_3178ec;
        case 0x3178f0u: goto label_3178f0;
        case 0x3178f4u: goto label_3178f4;
        case 0x3178f8u: goto label_3178f8;
        case 0x3178fcu: goto label_3178fc;
        case 0x317900u: goto label_317900;
        case 0x317904u: goto label_317904;
        case 0x317908u: goto label_317908;
        case 0x31790cu: goto label_31790c;
        case 0x317910u: goto label_317910;
        case 0x317914u: goto label_317914;
        case 0x317918u: goto label_317918;
        case 0x31791cu: goto label_31791c;
        case 0x317920u: goto label_317920;
        case 0x317924u: goto label_317924;
        case 0x317928u: goto label_317928;
        case 0x31792cu: goto label_31792c;
        case 0x317930u: goto label_317930;
        case 0x317934u: goto label_317934;
        case 0x317938u: goto label_317938;
        case 0x31793cu: goto label_31793c;
        case 0x317940u: goto label_317940;
        case 0x317944u: goto label_317944;
        case 0x317948u: goto label_317948;
        case 0x31794cu: goto label_31794c;
        case 0x317950u: goto label_317950;
        case 0x317954u: goto label_317954;
        case 0x317958u: goto label_317958;
        case 0x31795cu: goto label_31795c;
        case 0x317960u: goto label_317960;
        case 0x317964u: goto label_317964;
        case 0x317968u: goto label_317968;
        case 0x31796cu: goto label_31796c;
        case 0x317970u: goto label_317970;
        case 0x317974u: goto label_317974;
        case 0x317978u: goto label_317978;
        case 0x31797cu: goto label_31797c;
        case 0x317980u: goto label_317980;
        case 0x317984u: goto label_317984;
        case 0x317988u: goto label_317988;
        case 0x31798cu: goto label_31798c;
        case 0x317990u: goto label_317990;
        case 0x317994u: goto label_317994;
        case 0x317998u: goto label_317998;
        case 0x31799cu: goto label_31799c;
        case 0x3179a0u: goto label_3179a0;
        case 0x3179a4u: goto label_3179a4;
        case 0x3179a8u: goto label_3179a8;
        case 0x3179acu: goto label_3179ac;
        case 0x3179b0u: goto label_3179b0;
        case 0x3179b4u: goto label_3179b4;
        case 0x3179b8u: goto label_3179b8;
        default: break;
    }

    ctx->pc = 0x3176d8u;

label_3176d8:
    // 0x3176d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3176d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3176dc:
    // 0x3176dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3176dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3176e0:
    // 0x3176e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3176e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3176e4:
    // 0x3176e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3176e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3176e8:
    // 0x3176e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3176e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3176ec:
    // 0x3176ec: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
label_3176f0:
    if (ctx->pc == 0x3176F0u) {
        ctx->pc = 0x3176F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176ECu;
        // 0x3176f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3176F4u;
        goto label_3176f4;
    }
    ctx->pc = 0x3176ECu;
    {
        const bool branch_taken_0x3176ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3176F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176ECu;
        // 0x3176f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3176ec) {
            ctx->pc = 0x31773Cu;
            goto label_31773c;
        }
    }
    ctx->pc = 0x3176F4u;
label_3176f4:
    // 0x3176f4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3176f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3176f8:
    // 0x3176f8: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x3176f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_3176fc:
    // 0x3176fc: 0x10c0009c  beqz        $a2, . + 4 + (0x9C << 2)
label_317700:
    if (ctx->pc == 0x317700u) {
        ctx->pc = 0x317700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176FCu;
        // 0x317700: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317704u;
        goto label_317704;
    }
    ctx->pc = 0x3176FCu;
    {
        const bool branch_taken_0x3176fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x317700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3176FCu;
        // 0x317700: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3176fc) {
            ctx->pc = 0x317970u;
            goto label_317970;
        }
    }
    ctx->pc = 0x317704u;
label_317704:
    // 0x317704: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x317704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317708:
    // 0x317708: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x317708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31770c:
    // 0x31770c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31770cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_317710:
    // 0x317710: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x317710u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_317714:
    // 0x317714: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x317714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_317718:
    // 0x317718: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x317718u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_31771c:
    // 0x31771c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31771cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_317720:
    // 0x317720: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x317720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_317724:
    // 0x317724: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x317724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_317728:
    // 0x317728: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x317728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31772c:
    // 0x31772c: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
label_317730:
    if (ctx->pc == 0x317730u) {
        ctx->pc = 0x317734u;
        goto label_317734;
    }
    ctx->pc = 0x31772Cu;
    {
        const bool branch_taken_0x31772c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31772c) {
            ctx->pc = 0x31793Cu;
            goto label_31793c;
        }
    }
    ctx->pc = 0x317734u;
label_317734:
    // 0x317734: 0x10000086  b           . + 4 + (0x86 << 2)
label_317738:
    if (ctx->pc == 0x317738u) {
        ctx->pc = 0x317738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317734u;
        // 0x317738: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31773Cu;
        goto label_31773c;
    }
    ctx->pc = 0x317734u;
    {
        const bool branch_taken_0x317734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317734u;
        // 0x317738: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317734) {
            ctx->pc = 0x317950u;
            goto label_317950;
        }
    }
    ctx->pc = 0x31773Cu;
label_31773c:
    // 0x31773c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31773cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_317740:
    // 0x317740: 0x24643148  addiu       $a0, $v1, 0x3148
    ctx->pc = 0x317740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_317744:
    // 0x317744: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x317744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_317748:
    // 0x317748: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x317748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_31774c:
    // 0x31774c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31774cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_317750:
    // 0x317750: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x317750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_317754:
    // 0x317754: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x317754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_317758:
    // 0x317758: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x317758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31775c:
    // 0x31775c: 0x30448000  andi        $a0, $v0, 0x8000
    ctx->pc = 0x31775cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_317760:
    // 0x317760: 0x10800066  beqz        $a0, . + 4 + (0x66 << 2)
label_317764:
    if (ctx->pc == 0x317764u) {
        ctx->pc = 0x317764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317760u;
        // 0x317764: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317768u;
        goto label_317768;
    }
    ctx->pc = 0x317760u;
    {
        const bool branch_taken_0x317760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x317764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317760u;
        // 0x317764: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317760) {
            ctx->pc = 0x3178FCu;
            goto label_3178fc;
        }
    }
    ctx->pc = 0x317768u;
label_317768:
    // 0x317768: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x317768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31776c:
    // 0x31776c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31776cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317770:
    // 0x317770: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_317774:
    if (ctx->pc == 0x317774u) {
        ctx->pc = 0x317774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317770u;
        // 0x317774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317778u;
        goto label_317778;
    }
    ctx->pc = 0x317770u;
    {
        const bool branch_taken_0x317770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x317774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317770u;
        // 0x317774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317770) {
            ctx->pc = 0x317784u;
            goto label_317784;
        }
    }
    ctx->pc = 0x317778u;
label_317778:
    // 0x317778: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x317778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31777c:
    // 0x31777c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_317780:
    if (ctx->pc == 0x317780u) {
        ctx->pc = 0x317784u;
        goto label_317784;
    }
    ctx->pc = 0x31777Cu;
    {
        const bool branch_taken_0x31777c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31777c) {
            ctx->pc = 0x31778Cu;
            goto label_31778c;
        }
    }
    ctx->pc = 0x317784u;
label_317784:
    // 0x317784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x317784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_317788:
    // 0x317788: 0xa4300b  movn        $a2, $a1, $a0
    ctx->pc = 0x317788u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_31778c:
    // 0x31778c: 0x10c0005b  beqz        $a2, . + 4 + (0x5B << 2)
label_317790:
    if (ctx->pc == 0x317790u) {
        ctx->pc = 0x317790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31778Cu;
        // 0x317790: 0x8ce23148  lw          $v0, 0x3148($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317794u;
        goto label_317794;
    }
    ctx->pc = 0x31778Cu;
    {
        const bool branch_taken_0x31778c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x317790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31778Cu;
        // 0x317790: 0x8ce23148  lw          $v0, 0x3148($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31778c) {
            ctx->pc = 0x3178FCu;
            goto label_3178fc;
        }
    }
    ctx->pc = 0x317794u;
label_317794:
    // 0x317794: 0x24e33148  addiu       $v1, $a3, 0x3148
    ctx->pc = 0x317794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 12616));
label_317798:
    // 0x317798: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x317798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_31779c:
    // 0x31779c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3177a0:
    // 0x3177a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3177a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3177a4:
    // 0x3177a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3177a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3177a8:
    // 0x3177a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3177a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3177ac:
    // 0x3177ac: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x3177acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_3177b0:
    // 0x3177b0: 0x0  nop
    ctx->pc = 0x3177b0u;
    // NOP
label_3177b4:
    // 0x3177b4: 0x0  nop
    ctx->pc = 0x3177b4u;
    // NOP
label_3177b8:
    // 0x3177b8: 0x0  nop
    ctx->pc = 0x3177b8u;
    // NOP
label_3177bc:
    // 0x3177bc: 0x0  nop
    ctx->pc = 0x3177bcu;
    // NOP
label_3177c0:
    // 0x3177c0: 0x1060ffcc  beqz        $v1, . + 4 + (-0x34 << 2)
label_3177c4:
    if (ctx->pc == 0x3177C4u) {
        ctx->pc = 0x3177C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177C0u;
        // 0x3177c4: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177C8u;
        goto label_3177c8;
    }
    ctx->pc = 0x3177C0u;
    {
        const bool branch_taken_0x3177c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3177C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177C0u;
        // 0x3177c4: 0x8c52fffc  lw          $s2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3177c0) {
            ctx->pc = 0x3176F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3176f4;
        }
    }
    ctx->pc = 0x3177C8u;
label_3177c8:
    // 0x3177c8: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x3177c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_3177cc:
    // 0x3177cc: 0x8e2243f4  lw          $v0, 0x43F4($s1)
    ctx->pc = 0x3177ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17396)));
label_3177d0:
    // 0x3177d0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_3177d4:
    if (ctx->pc == 0x3177D4u) {
        ctx->pc = 0x3177D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177D0u;
        // 0x3177d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177D8u;
        goto label_3177d8;
    }
    ctx->pc = 0x3177D0u;
    {
        const bool branch_taken_0x3177d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3177d0) {
            ctx->pc = 0x3177D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3177D0u;
            // 0x3177d4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3177FCu;
            goto label_3177fc;
        }
    }
    ctx->pc = 0x3177D8u;
label_3177d8:
    // 0x3177d8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3177d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3177dc:
    // 0x3177dc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3177dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3177e0:
    // 0x3177e0: 0x40f809  jalr        $v0
label_3177e4:
    if (ctx->pc == 0x3177E4u) {
        ctx->pc = 0x3177E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177E0u;
        // 0x3177e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177E8u;
        goto label_3177e8;
    }
    ctx->pc = 0x3177E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3177E8u);
        ctx->pc = 0x3177E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177E0u;
        // 0x3177e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3177E0u, 0x3177E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3177E8u;
label_3177e8:
    // 0x3177e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3177e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3177ec:
    // 0x3177ec: 0xc0c447a  jal         func_3111E8
label_3177f0:
    if (ctx->pc == 0x3177F0u) {
        ctx->pc = 0x3177F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3177ECu;
        // 0x3177f0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3177F4u;
        goto label_3177f4;
    }
    ctx->pc = 0x3177ECu;
    SET_GPR_U32(ctx, 31, 0x3177F4u);
    ctx->pc = 0x3177F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3177ECu;
    // 0x3177f0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3177ECu, 0x3177F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3177F4u;
label_3177f4:
    // 0x3177f4: 0xae2243f4  sw          $v0, 0x43F4($s1)
    ctx->pc = 0x3177f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17396), GPR_U32(ctx, 2));
label_3177f8:
    // 0x3177f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3177f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3177fc:
    // 0x3177fc: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3177fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_317800:
    // 0x317800: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x317800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_317804:
    // 0x317804: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_317808:
    if (ctx->pc == 0x317808u) {
        ctx->pc = 0x317808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317804u;
        // 0x317808: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31780Cu;
        goto label_31780c;
    }
    ctx->pc = 0x317804u;
    {
        const bool branch_taken_0x317804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x317808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317804u;
        // 0x317808: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317804) {
            ctx->pc = 0x317834u;
            goto label_317834;
        }
    }
    ctx->pc = 0x31780Cu;
label_31780c:
    // 0x31780c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31780cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317810:
    // 0x317810: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x317810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_317814:
    // 0x317814: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_317818:
    if (ctx->pc == 0x317818u) {
        ctx->pc = 0x317818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317814u;
        // 0x317818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31781Cu;
        goto label_31781c;
    }
    ctx->pc = 0x317814u;
    {
        const bool branch_taken_0x317814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x317818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317814u;
        // 0x317818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317814) {
            ctx->pc = 0x317820u;
            goto label_317820;
        }
    }
    ctx->pc = 0x31781Cu;
label_31781c:
    // 0x31781c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31781cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_317820:
    // 0x317820: 0x8e2443f4  lw          $a0, 0x43F4($s1)
    ctx->pc = 0x317820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17396)));
label_317824:
    // 0x317824: 0xc0c456a  jal         func_3115A8
label_317828:
    if (ctx->pc == 0x317828u) {
        ctx->pc = 0x317828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317824u;
        // 0x317828: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31782Cu;
        goto label_31782c;
    }
    ctx->pc = 0x317824u;
    SET_GPR_U32(ctx, 31, 0x31782Cu);
    ctx->pc = 0x317828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317824u;
    // 0x317828: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x317824u, 0x31782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31782Cu;
label_31782c:
    // 0x31782c: 0x1000000b  b           . + 4 + (0xB << 2)
label_317830:
    if (ctx->pc == 0x317830u) {
        ctx->pc = 0x317830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31782Cu;
        // 0x317830: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317834u;
        goto label_317834;
    }
    ctx->pc = 0x31782Cu;
    {
        const bool branch_taken_0x31782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31782Cu;
        // 0x317830: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31782c) {
            ctx->pc = 0x31785Cu;
            goto label_31785c;
        }
    }
    ctx->pc = 0x317834u;
label_317834:
    // 0x317834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x317834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_317838:
    // 0x317838: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x317838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31783c:
    // 0x31783c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_317840:
    if (ctx->pc == 0x317840u) {
        ctx->pc = 0x317840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31783Cu;
        // 0x317840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317844u;
        goto label_317844;
    }
    ctx->pc = 0x31783Cu;
    {
        const bool branch_taken_0x31783c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x317840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31783Cu;
        // 0x317840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31783c) {
            ctx->pc = 0x317848u;
            goto label_317848;
        }
    }
    ctx->pc = 0x317844u;
label_317844:
    // 0x317844: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x317844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_317848:
    // 0x317848: 0x8e2443f4  lw          $a0, 0x43F4($s1)
    ctx->pc = 0x317848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17396)));
label_31784c:
    // 0x31784c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31784cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_317850:
    // 0x317850: 0xc0c450e  jal         func_311438
label_317854:
    if (ctx->pc == 0x317854u) {
        ctx->pc = 0x317854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317850u;
        // 0x317854: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317858u;
        goto label_317858;
    }
    ctx->pc = 0x317850u;
    SET_GPR_U32(ctx, 31, 0x317858u);
    ctx->pc = 0x317854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317850u;
    // 0x317854: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317850u, 0x317858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317858u;
label_317858:
    // 0x317858: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x317858u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31785c:
    // 0x31785c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31785cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_317860:
    // 0x317860: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_317864:
    if (ctx->pc == 0x317864u) {
        ctx->pc = 0x317864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317860u;
        // 0x317864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317868u;
        goto label_317868;
    }
    ctx->pc = 0x317860u;
    {
        const bool branch_taken_0x317860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x317864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317860u;
        // 0x317864: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317860) {
            ctx->pc = 0x3178D0u;
            goto label_3178d0;
        }
    }
    ctx->pc = 0x317868u;
label_317868:
    // 0x317868: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x317868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31786c:
    // 0x31786c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31786cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317870:
    // 0x317870: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x317870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_317874:
    // 0x317874: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x317874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_317878:
    // 0x317878: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x317878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31787c:
    // 0x31787c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31787cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_317880:
    // 0x317880: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x317880u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_317884:
    // 0x317884: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x317884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_317888:
    // 0x317888: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x317888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31788c:
    // 0x31788c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31788cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317890:
    // 0x317890: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x317890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_317894:
    // 0x317894: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_317898:
    if (ctx->pc == 0x317898u) {
        ctx->pc = 0x317898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317894u;
        // 0x317898: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31789Cu;
        goto label_31789c;
    }
    ctx->pc = 0x317894u;
    {
        const bool branch_taken_0x317894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317894) {
            ctx->pc = 0x317898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317894u;
            // 0x317898: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3178B0u;
            goto label_3178b0;
        }
    }
    ctx->pc = 0x31789Cu;
label_31789c:
    // 0x31789c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31789cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3178a0:
    // 0x3178a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3178a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3178a4:
    // 0x3178a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3178a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3178a8:
    // 0x3178a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3178ac:
    if (ctx->pc == 0x3178ACu) {
        ctx->pc = 0x3178ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178A8u;
        // 0x3178ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178B0u;
        goto label_3178b0;
    }
    ctx->pc = 0x3178A8u;
    {
        const bool branch_taken_0x3178a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178A8u;
        // 0x3178ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178a8) {
            ctx->pc = 0x3178C4u;
            goto label_3178c4;
        }
    }
    ctx->pc = 0x3178B0u;
label_3178b0:
    // 0x3178b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3178b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3178b4:
    // 0x3178b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3178b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3178b8:
    // 0x3178b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3178b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3178bc:
    // 0x3178bc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3178bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3178c0:
    // 0x3178c0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3178c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3178c4:
    // 0x3178c4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3178c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_3178c8:
    // 0x3178c8: 0x10000036  b           . + 4 + (0x36 << 2)
label_3178cc:
    if (ctx->pc == 0x3178CCu) {
        ctx->pc = 0x3178CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178C8u;
        // 0x3178cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178D0u;
        goto label_3178d0;
    }
    ctx->pc = 0x3178C8u;
    {
        const bool branch_taken_0x3178c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178C8u;
        // 0x3178cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178c8) {
            ctx->pc = 0x3179A4u;
            goto label_3179a4;
        }
    }
    ctx->pc = 0x3178D0u;
label_3178d0:
    // 0x3178d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3178d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3178d4:
    // 0x3178d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3178d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3178d8:
    // 0x3178d8: 0x40f809  jalr        $v0
label_3178dc:
    if (ctx->pc == 0x3178DCu) {
        ctx->pc = 0x3178DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178D8u;
        // 0x3178dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178E0u;
        goto label_3178e0;
    }
    ctx->pc = 0x3178D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3178E0u);
        ctx->pc = 0x3178DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178D8u;
        // 0x3178dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3178D8u, 0x3178E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3178E0u;
label_3178e0:
    // 0x3178e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3178e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3178e4:
    // 0x3178e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3178e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3178e8:
    // 0x3178e8: 0xc0ca318  jal         func_328C60
label_3178ec:
    if (ctx->pc == 0x3178ECu) {
        ctx->pc = 0x3178ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178E8u;
        // 0x3178ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178F0u;
        goto label_3178f0;
    }
    ctx->pc = 0x3178E8u;
    SET_GPR_U32(ctx, 31, 0x3178F0u);
    ctx->pc = 0x3178ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3178E8u;
    // 0x3178ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3178E8u, 0x3178F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3178F0u;
label_3178f0:
    // 0x3178f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3178f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3178f4:
    // 0x3178f4: 0x10000028  b           . + 4 + (0x28 << 2)
label_3178f8:
    if (ctx->pc == 0x3178F8u) {
        ctx->pc = 0x3178F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178F4u;
        // 0x3178f8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3178FCu;
        goto label_3178fc;
    }
    ctx->pc = 0x3178F4u;
    {
        const bool branch_taken_0x3178f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3178F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3178F4u;
        // 0x3178f8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3178f4) {
            ctx->pc = 0x317998u;
            goto label_317998;
        }
    }
    ctx->pc = 0x3178FCu;
label_3178fc:
    // 0x3178fc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3178fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_317900:
    // 0x317900: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x317900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_317904:
    // 0x317904: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_317908:
    if (ctx->pc == 0x317908u) {
        ctx->pc = 0x317908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317904u;
        // 0x317908: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31790Cu;
        goto label_31790c;
    }
    ctx->pc = 0x317904u;
    {
        const bool branch_taken_0x317904 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x317908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317904u;
        // 0x317908: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317904) {
            ctx->pc = 0x317970u;
            goto label_317970;
        }
    }
    ctx->pc = 0x31790Cu;
label_31790c:
    // 0x31790c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31790cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_317910:
    // 0x317910: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x317910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_317914:
    // 0x317914: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x317914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_317918:
    // 0x317918: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x317918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31791c:
    // 0x31791c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31791cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_317920:
    // 0x317920: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x317920u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_317924:
    // 0x317924: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x317924u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_317928:
    // 0x317928: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x317928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31792c:
    // 0x31792c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31792cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_317930:
    // 0x317930: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x317930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_317934:
    // 0x317934: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_317938:
    if (ctx->pc == 0x317938u) {
        ctx->pc = 0x317938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317934u;
        // 0x317938: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31793Cu;
        goto label_31793c;
    }
    ctx->pc = 0x317934u;
    {
        const bool branch_taken_0x317934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x317934) {
            ctx->pc = 0x317938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317934u;
            // 0x317938: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317950u;
            goto label_317950;
        }
    }
    ctx->pc = 0x31793Cu;
label_31793c:
    // 0x31793c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31793cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_317940:
    // 0x317940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x317940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_317944:
    // 0x317944: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x317944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_317948:
    // 0x317948: 0x10000006  b           . + 4 + (0x6 << 2)
label_31794c:
    if (ctx->pc == 0x31794Cu) {
        ctx->pc = 0x31794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317948u;
        // 0x31794c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317950u;
        goto label_317950;
    }
    ctx->pc = 0x317948u;
    {
        const bool branch_taken_0x317948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317948u;
        // 0x31794c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317948) {
            ctx->pc = 0x317964u;
            goto label_317964;
        }
    }
    ctx->pc = 0x317950u;
label_317950:
    // 0x317950: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x317950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_317954:
    // 0x317954: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x317954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_317958:
    // 0x317958: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x317958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31795c:
    // 0x31795c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31795cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_317960:
    // 0x317960: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x317960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_317964:
    // 0x317964: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x317964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_317968:
    // 0x317968: 0x1000000e  b           . + 4 + (0xE << 2)
label_31796c:
    if (ctx->pc == 0x31796Cu) {
        ctx->pc = 0x31796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317968u;
        // 0x31796c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317970u;
        goto label_317970;
    }
    ctx->pc = 0x317968u;
    {
        const bool branch_taken_0x317968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317968u;
        // 0x31796c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317968) {
            ctx->pc = 0x3179A4u;
            goto label_3179a4;
        }
    }
    ctx->pc = 0x317970u;
label_317970:
    // 0x317970: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x317970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_317974:
    // 0x317974: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x317974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_317978:
    // 0x317978: 0x40f809  jalr        $v0
label_31797c:
    if (ctx->pc == 0x31797Cu) {
        ctx->pc = 0x31797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317978u;
        // 0x31797c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317980u;
        goto label_317980;
    }
    ctx->pc = 0x317978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x317980u);
        ctx->pc = 0x31797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317978u;
        // 0x31797c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317978u, 0x317980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317980u;
label_317980:
    // 0x317980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317984:
    // 0x317984: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x317984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_317988:
    // 0x317988: 0xc0ca318  jal         func_328C60
label_31798c:
    if (ctx->pc == 0x31798Cu) {
        ctx->pc = 0x31798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317988u;
        // 0x31798c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317990u;
        goto label_317990;
    }
    ctx->pc = 0x317988u;
    SET_GPR_U32(ctx, 31, 0x317990u);
    ctx->pc = 0x31798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317988u;
    // 0x31798c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317988u, 0x317990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317990u;
label_317990:
    // 0x317990: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x317990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_317994:
    // 0x317994: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x317994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_317998:
    // 0x317998: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x317998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_31799c:
    // 0x31799c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31799cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3179a0:
    // 0x3179a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3179a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3179a4:
    // 0x3179a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3179a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3179a8:
    // 0x3179a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3179a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3179ac:
    // 0x3179ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3179acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3179b0:
    // 0x3179b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3179b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3179b4:
    // 0x3179b4: 0x3e00008  jr          $ra
label_3179b8:
    if (ctx->pc == 0x3179B8u) {
        ctx->pc = 0x3179B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3179B4u;
        // 0x3179b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3179BCu;
        goto label_fallthrough_0x3179b4;
    }
    ctx->pc = 0x3179B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3179B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3179B4u;
        // 0x3179b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3179B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3179b4:
    ctx->pc = 0x3179BCu;
}
