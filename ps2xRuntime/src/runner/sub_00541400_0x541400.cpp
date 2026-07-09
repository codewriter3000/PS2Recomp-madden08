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

// Function: sub_00541400
// Address: 0x541400 - 0x541578
void sub_00541400_0x541400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00541400_0x541400");
#endif

    switch (ctx->pc) {
        case 0x5414c4u: goto label_5414c4;
        default: break;
    }

    ctx->pc = 0x541400u;

    // 0x541400: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x541400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x541404: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x541404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x541408: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x541408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x54140c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x54140cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541410: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x541410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x541414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x541414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541418: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x541418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x54141c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x54141cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x541420: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x541420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x541424: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x541424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x541428: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x541428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x54142c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x54142cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x541430: 0x86160000  lh          $s6, 0x0($s0)
    ctx->pc = 0x541430u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x541434: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x541434u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x541438: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x541438u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54143c: 0x86080008  lh          $t0, 0x8($s0)
    ctx->pc = 0x54143cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x541440: 0x8609000a  lh          $t1, 0xA($s0)
    ctx->pc = 0x541440u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x541444: 0x860a000c  lh          $t2, 0xC($s0)
    ctx->pc = 0x541444u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x541448: 0x860b000e  lh          $t3, 0xE($s0)
    ctx->pc = 0x541448u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x54144c: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x54144cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x541450: 0x860d0012  lh          $t5, 0x12($s0)
    ctx->pc = 0x541450u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x541454: 0x860e0014  lh          $t6, 0x14($s0)
    ctx->pc = 0x541454u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x541458: 0x860f0016  lh          $t7, 0x16($s0)
    ctx->pc = 0x541458u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x54145c: 0x860c0010  lh          $t4, 0x10($s0)
    ctx->pc = 0x54145cu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x541460: 0x86110018  lh          $s1, 0x18($s0)
    ctx->pc = 0x541460u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x541464: 0x8612001a  lh          $s2, 0x1A($s0)
    ctx->pc = 0x541464u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x541468: 0x8613001c  lh          $s3, 0x1C($s0)
    ctx->pc = 0x541468u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x54146c: 0x8614001e  lh          $s4, 0x1E($s0)
    ctx->pc = 0x54146cu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x541470: 0x86150020  lh          $s5, 0x20($s0)
    ctx->pc = 0x541470u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x541474: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x541474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x541478: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x541478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x54147c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x54147cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x541480: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x541480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x541484: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x541484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x541488: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x541488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
    // 0x54148c: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x54148cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x541490: 0xafab001c  sw          $t3, 0x1C($sp)
    ctx->pc = 0x541490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 11));
    // 0x541494: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x541494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x541498: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x541498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x54149c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x54149cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x5414a0: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x5414a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x5414a4: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x5414a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x5414a8: 0xafb20034  sw          $s2, 0x34($sp)
    ctx->pc = 0x5414a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 18));
    // 0x5414ac: 0xafb30038  sw          $s3, 0x38($sp)
    ctx->pc = 0x5414acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 19));
    // 0x5414b0: 0xafb4003c  sw          $s4, 0x3C($sp)
    ctx->pc = 0x5414b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 20));
    // 0x5414b4: 0xafb50040  sw          $s5, 0x40($sp)
    ctx->pc = 0x5414b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 21));
    // 0x5414b8: 0x90a4001e  lbu         $a0, 0x1E($a1)
    ctx->pc = 0x5414b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x5414bc: 0xc18e584  jal         func_639610
    ctx->pc = 0x5414BCu;
    SET_GPR_U32(ctx, 31, 0x5414C4u);
    ctx->pc = 0x5414C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5414BCu;
    // 0x5414c0: 0x8605002a  lh          $a1, 0x2A($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639610u, 0x5414BCu, 0x5414C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5414C4u;
label_5414c4:
    // 0x5414c4: 0x97b10038  lhu         $s1, 0x38($sp)
    ctx->pc = 0x5414c4u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5414c8: 0x97b2003c  lhu         $s2, 0x3C($sp)
    ctx->pc = 0x5414c8u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5414cc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x5414ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5414d0: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x5414d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5414d4: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x5414d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5414d8: 0x97a5000c  lhu         $a1, 0xC($sp)
    ctx->pc = 0x5414d8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5414dc: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x5414dcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5414e0: 0x97a70014  lhu         $a3, 0x14($sp)
    ctx->pc = 0x5414e0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5414e4: 0x97a80018  lhu         $t0, 0x18($sp)
    ctx->pc = 0x5414e4u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x5414e8: 0x97a9001c  lhu         $t1, 0x1C($sp)
    ctx->pc = 0x5414e8u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x5414ec: 0x97aa0020  lhu         $t2, 0x20($sp)
    ctx->pc = 0x5414ecu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5414f0: 0x97ab0024  lhu         $t3, 0x24($sp)
    ctx->pc = 0x5414f0u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5414f4: 0x97ac0028  lhu         $t4, 0x28($sp)
    ctx->pc = 0x5414f4u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5414f8: 0x97ad002c  lhu         $t5, 0x2C($sp)
    ctx->pc = 0x5414f8u;
    SET_GPR_U32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5414fc: 0x97ae0030  lhu         $t6, 0x30($sp)
    ctx->pc = 0x5414fcu;
    SET_GPR_U32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x541500: 0x97af0034  lhu         $t7, 0x34($sp)
    ctx->pc = 0x541500u;
    SET_GPR_U32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x541504: 0x97b30040  lhu         $s3, 0x40($sp)
    ctx->pc = 0x541504u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x541508: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x541508u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x54150c: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x54150cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x541510: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x541510u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x541514: 0xa6050006  sh          $a1, 0x6($s0)
    ctx->pc = 0x541514u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x541518: 0xa6060008  sh          $a2, 0x8($s0)
    ctx->pc = 0x541518u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x54151c: 0xa607000a  sh          $a3, 0xA($s0)
    ctx->pc = 0x54151cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 7));
    // 0x541520: 0xa608000c  sh          $t0, 0xC($s0)
    ctx->pc = 0x541520u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x541524: 0xa609000e  sh          $t1, 0xE($s0)
    ctx->pc = 0x541524u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 9));
    // 0x541528: 0xa60a0010  sh          $t2, 0x10($s0)
    ctx->pc = 0x541528u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x54152c: 0xa60b0012  sh          $t3, 0x12($s0)
    ctx->pc = 0x54152cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 11));
    // 0x541530: 0xa60c0014  sh          $t4, 0x14($s0)
    ctx->pc = 0x541530u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 12));
    // 0x541534: 0xa60d0016  sh          $t5, 0x16($s0)
    ctx->pc = 0x541534u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 13));
    // 0x541538: 0xa60e0018  sh          $t6, 0x18($s0)
    ctx->pc = 0x541538u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x54153c: 0xa60f001a  sh          $t7, 0x1A($s0)
    ctx->pc = 0x54153cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 15));
    // 0x541540: 0xa611001c  sh          $s1, 0x1C($s0)
    ctx->pc = 0x541540u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 17));
    // 0x541544: 0xa612001e  sh          $s2, 0x1E($s0)
    ctx->pc = 0x541544u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 18));
    // 0x541548: 0xa6130020  sh          $s3, 0x20($s0)
    ctx->pc = 0x541548u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 19));
    // 0x54154c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x54154cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x541550: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x541550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x541554: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x541554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x541558: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x541558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54155c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x54155cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x541560: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x541560u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x541564: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x541564u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x541568: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x541568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54156c: 0x3e00008  jr          $ra
    ctx->pc = 0x54156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54156Cu;
        // 0x541570: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541574u;
    // 0x541574: 0x0  nop
    ctx->pc = 0x541574u;
    // NOP
}
