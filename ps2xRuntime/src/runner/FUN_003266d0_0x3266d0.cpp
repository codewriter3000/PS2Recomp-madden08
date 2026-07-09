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

// Function: FUN_003266d0
// Address: 0x3266d0 - 0x3267b0
void FUN_003266d0_0x3266d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003266d0_0x3266d0");
#endif

    switch (ctx->pc) {
        case 0x3266d0u: goto label_3266d0;
        case 0x3266d4u: goto label_3266d4;
        case 0x3266d8u: goto label_3266d8;
        case 0x3266dcu: goto label_3266dc;
        case 0x3266e0u: goto label_3266e0;
        case 0x3266e4u: goto label_3266e4;
        case 0x3266e8u: goto label_3266e8;
        case 0x3266ecu: goto label_3266ec;
        case 0x3266f0u: goto label_3266f0;
        case 0x3266f4u: goto label_3266f4;
        case 0x3266f8u: goto label_3266f8;
        case 0x3266fcu: goto label_3266fc;
        case 0x326700u: goto label_326700;
        case 0x326704u: goto label_326704;
        case 0x326708u: goto label_326708;
        case 0x32670cu: goto label_32670c;
        case 0x326710u: goto label_326710;
        case 0x326714u: goto label_326714;
        case 0x326718u: goto label_326718;
        case 0x32671cu: goto label_32671c;
        case 0x326720u: goto label_326720;
        case 0x326724u: goto label_326724;
        case 0x326728u: goto label_326728;
        case 0x32672cu: goto label_32672c;
        case 0x326730u: goto label_326730;
        case 0x326734u: goto label_326734;
        case 0x326738u: goto label_326738;
        case 0x32673cu: goto label_32673c;
        case 0x326740u: goto label_326740;
        case 0x326744u: goto label_326744;
        case 0x326748u: goto label_326748;
        case 0x32674cu: goto label_32674c;
        case 0x326750u: goto label_326750;
        case 0x326754u: goto label_326754;
        case 0x326758u: goto label_326758;
        case 0x32675cu: goto label_32675c;
        case 0x326760u: goto label_326760;
        case 0x326764u: goto label_326764;
        case 0x326768u: goto label_326768;
        case 0x32676cu: goto label_32676c;
        case 0x326770u: goto label_326770;
        case 0x326774u: goto label_326774;
        case 0x326778u: goto label_326778;
        case 0x32677cu: goto label_32677c;
        case 0x326780u: goto label_326780;
        case 0x326784u: goto label_326784;
        case 0x326788u: goto label_326788;
        case 0x32678cu: goto label_32678c;
        case 0x326790u: goto label_326790;
        case 0x326794u: goto label_326794;
        case 0x326798u: goto label_326798;
        case 0x32679cu: goto label_32679c;
        case 0x3267a0u: goto label_3267a0;
        case 0x3267a4u: goto label_3267a4;
        case 0x3267a8u: goto label_3267a8;
        case 0x3267acu: goto label_3267ac;
        default: break;
    }

    ctx->pc = 0x3266d0u;

label_3266d0:
    // 0x3266d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3266d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3266d4:
    // 0x3266d4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3266d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3266d8:
    // 0x3266d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3266d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3266dc:
    // 0x3266dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x3266dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3266e0:
    // 0x3266e0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x3266e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3266e4:
    // 0x3266e4: 0x30823fc0  andi        $v0, $a0, 0x3FC0
    ctx->pc = 0x3266e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16320);
label_3266e8:
    // 0x3266e8: 0x22982  srl         $a1, $v0, 6
    ctx->pc = 0x3266e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
label_3266ec:
    // 0x3266ec: 0x10a3002d  beq         $a1, $v1, . + 4 + (0x2D << 2)
label_3266f0:
    if (ctx->pc == 0x3266F0u) {
        ctx->pc = 0x3266F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266ECu;
        // 0x3266f0: 0x2482ffc0  addiu       $v0, $a0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3266F4u;
        goto label_3266f4;
    }
    ctx->pc = 0x3266ECu;
    {
        const bool branch_taken_0x3266ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x3266F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266ECu;
        // 0x3266f0: 0x2482ffc0  addiu       $v0, $a0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3266ec) {
            ctx->pc = 0x3267A4u;
            goto label_3267a4;
        }
    }
    ctx->pc = 0x3266F4u;
label_3266f4:
    // 0x3266f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3266f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3266f8:
    // 0x3266f8: 0x14a3002a  bne         $a1, $v1, . + 4 + (0x2A << 2)
label_3266fc:
    if (ctx->pc == 0x3266FCu) {
        ctx->pc = 0x3266FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266F8u;
        // 0x3266fc: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326700u;
        goto label_326700;
    }
    ctx->pc = 0x3266F8u;
    {
        const bool branch_taken_0x3266f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x3266FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266F8u;
        // 0x3266fc: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3266f8) {
            ctx->pc = 0x3267A4u;
            goto label_3267a4;
        }
    }
    ctx->pc = 0x326700u;
label_326700:
    // 0x326700: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x326700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_326704:
    // 0x326704: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x326704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_326708:
    // 0x326708: 0x8c432cdc  lw          $v1, 0x2CDC($v0)
    ctx->pc = 0x326708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11484)));
label_32670c:
    // 0x32670c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x32670cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_326710:
    // 0x326710: 0x94a40006  lhu         $a0, 0x6($a1)
    ctx->pc = 0x326710u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
label_326714:
    // 0x326714: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_326718:
    if (ctx->pc == 0x326718u) {
        ctx->pc = 0x326718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326714u;
        // 0x326718: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x32671Cu;
        goto label_32671c;
    }
    ctx->pc = 0x326714u;
    {
        const bool branch_taken_0x326714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x326714) {
            ctx->pc = 0x326718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326714u;
            // 0x326718: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32671Cu;
            goto label_32671c;
        }
    }
    ctx->pc = 0x32671Cu;
label_32671c:
    // 0x32671c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x32671cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_326720:
    // 0x326720: 0x8cc52cd8  lw          $a1, 0x2CD8($a2)
    ctx->pc = 0x326720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 11480)));
label_326724:
    // 0x326724: 0x1010  mfhi        $v0
    ctx->pc = 0x326724u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_326728:
    // 0x326728: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x326728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_32672c:
    // 0x32672c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32672cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_326730:
    // 0x326730: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x326730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_326734:
    // 0x326734: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x326734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_326738:
    // 0x326738: 0x5467000a  bnel        $v1, $a3, . + 4 + (0xA << 2)
label_32673c:
    if (ctx->pc == 0x32673Cu) {
        ctx->pc = 0x32673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326738u;
        // 0x32673c: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326740u;
        goto label_326740;
    }
    ctx->pc = 0x326738u;
    {
        const bool branch_taken_0x326738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x326738) {
            ctx->pc = 0x32673Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326738u;
            // 0x32673c: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326764u;
            goto label_326764;
        }
    }
    ctx->pc = 0x326740u;
label_326740:
    // 0x326740: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x326740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_326744:
    // 0x326744: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x326744u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_326748:
    // 0x326748: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x326748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_32674c:
    // 0x32674c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x32674cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_326750:
    // 0x326750: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x326750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_326754:
    // 0x326754: 0x40f809  jalr        $v0
label_326758:
    if (ctx->pc == 0x326758u) {
        ctx->pc = 0x326758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326754u;
        // 0x326758: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32675Cu;
        goto label_32675c;
    }
    ctx->pc = 0x326754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32675Cu);
        ctx->pc = 0x326758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326754u;
        // 0x326758: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326754u, 0x32675Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32675Cu;
label_32675c:
    // 0x32675c: 0x10000012  b           . + 4 + (0x12 << 2)
label_326760:
    if (ctx->pc == 0x326760u) {
        ctx->pc = 0x326760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32675Cu;
        // 0x326760: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326764u;
        goto label_326764;
    }
    ctx->pc = 0x32675Cu;
    {
        const bool branch_taken_0x32675c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x326760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32675Cu;
        // 0x326760: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32675c) {
            ctx->pc = 0x3267A8u;
            goto label_3267a8;
        }
    }
    ctx->pc = 0x326764u;
label_326764:
    // 0x326764: 0x10470009  beq         $v0, $a3, . + 4 + (0x9 << 2)
label_326768:
    if (ctx->pc == 0x326768u) {
        ctx->pc = 0x326768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326764u;
        // 0x326768: 0x8ce4000c  lw          $a0, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32676Cu;
        goto label_32676c;
    }
    ctx->pc = 0x326764u;
    {
        const bool branch_taken_0x326764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x326768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326764u;
        // 0x326768: 0x8ce4000c  lw          $a0, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326764) {
            ctx->pc = 0x32678Cu;
            goto label_32678c;
        }
    }
    ctx->pc = 0x32676Cu;
label_32676c:
    // 0x32676c: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x32676cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_326770:
    // 0x326770: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x326770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_326774:
    // 0x326774: 0x0  nop
    ctx->pc = 0x326774u;
    // NOP
label_326778:
    // 0x326778: 0x0  nop
    ctx->pc = 0x326778u;
    // NOP
label_32677c:
    // 0x32677c: 0x0  nop
    ctx->pc = 0x32677cu;
    // NOP
label_326780:
    // 0x326780: 0x0  nop
    ctx->pc = 0x326780u;
    // NOP
label_326784:
    // 0x326784: 0x5447fffa  bnel        $v0, $a3, . + 4 + (-0x6 << 2)
label_326788:
    if (ctx->pc == 0x326788u) {
        ctx->pc = 0x326788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326784u;
        // 0x326788: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32678Cu;
        goto label_32678c;
    }
    ctx->pc = 0x326784u;
    {
        const bool branch_taken_0x326784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x326784) {
            ctx->pc = 0x326788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326784u;
            // 0x326788: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326770;
        }
    }
    ctx->pc = 0x32678Cu;
label_32678c:
    // 0x32678c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x32678cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_326790:
    // 0x326790: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x326790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_326794:
    // 0x326794: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x326794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_326798:
    // 0x326798: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x326798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_32679c:
    // 0x32679c: 0x60f809  jalr        $v1
label_3267a0:
    if (ctx->pc == 0x3267A0u) {
        ctx->pc = 0x3267A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32679Cu;
        // 0x3267a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3267A4u;
        goto label_3267a4;
    }
    ctx->pc = 0x32679Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3267A4u);
        ctx->pc = 0x3267A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32679Cu;
        // 0x3267a0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32679Cu, 0x3267A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3267A4u;
label_3267a4:
    // 0x3267a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3267a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3267a8:
    // 0x3267a8: 0x3e00008  jr          $ra
label_3267ac:
    if (ctx->pc == 0x3267ACu) {
        ctx->pc = 0x3267ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267A8u;
        // 0x3267ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3267B0u;
        goto label_fallthrough_0x3267a8;
    }
    ctx->pc = 0x3267A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3267ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3267A8u;
        // 0x3267ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3267A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3267a8:
    ctx->pc = 0x3267B0u;
}
