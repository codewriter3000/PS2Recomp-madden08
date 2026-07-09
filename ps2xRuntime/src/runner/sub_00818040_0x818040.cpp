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

// Function: sub_00818040
// Address: 0x818040 - 0x8183c0
void sub_00818040_0x818040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818040_0x818040");
#endif

    switch (ctx->pc) {
        case 0x8180acu: goto label_8180ac;
        case 0x8180d4u: goto label_8180d4;
        case 0x818100u: goto label_818100;
        case 0x81811cu: goto label_81811c;
        case 0x81813cu: goto label_81813c;
        case 0x81815cu: goto label_81815c;
        case 0x81818cu: goto label_81818c;
        case 0x818208u: goto label_818208;
        case 0x818280u: goto label_818280;
        case 0x818288u: goto label_818288;
        case 0x818290u: goto label_818290;
        case 0x8182acu: goto label_8182ac;
        case 0x8182d0u: goto label_8182d0;
        case 0x8182dcu: goto label_8182dc;
        case 0x8182e4u: goto label_8182e4;
        case 0x8182f8u: goto label_8182f8;
        case 0x818300u: goto label_818300;
        case 0x818308u: goto label_818308;
        case 0x818310u: goto label_818310;
        case 0x81832cu: goto label_81832c;
        case 0x818350u: goto label_818350;
        case 0x81835cu: goto label_81835c;
        case 0x818364u: goto label_818364;
        case 0x818390u: goto label_818390;
        default: break;
    }

    ctx->pc = 0x818040u;

    // 0x818040: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x818040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x818044: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x818044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x818048: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x818048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x81804c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x81804cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818050: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x818050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x818054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x818054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818058: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x818058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x81805c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x81805cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x818060: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x818060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x818064: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x818064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x818068: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x818068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x81806c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x81806cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818070: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x818070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x818074: 0x8c72002c  lw          $s2, 0x2C($v1)
    ctx->pc = 0x818074u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x818078: 0x32430010  andi        $v1, $s2, 0x10
    ctx->pc = 0x818078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x81807c: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x81807Cu;
    {
        const bool branch_taken_0x81807c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x818080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81807Cu;
        // 0x818080: 0x8c53003c  lw          $s3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81807c) {
            ctx->pc = 0x818128u;
            goto label_818128;
        }
    }
    ctx->pc = 0x818084u;
    // 0x818084: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x818084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x818088: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x818088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x81808c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x81808cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x818090: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x818090u;
    {
        const bool branch_taken_0x818090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818090u;
        // 0x818094: 0x30621000  andi        $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x818090) {
            ctx->pc = 0x8180B4u;
            goto label_8180b4;
        }
    }
    ctx->pc = 0x818098u;
    // 0x818098: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x818098u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x81809c: 0x63638  dsll        $a2, $a2, 24
    ctx->pc = 0x81809cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 24);
    // 0x8180a0: 0x34c60044  ori         $a2, $a2, 0x44
    ctx->pc = 0x8180a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)68);
    // 0x8180a4: 0xc20600a  jal         func_818028
    ctx->pc = 0x8180A4u;
    SET_GPR_U32(ctx, 31, 0x8180ACu);
    ctx->pc = 0x818028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818028u, 0x8180A4u, 0x8180ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8180ACu;
label_8180ac:
    // 0x8180ac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x8180ACu;
    {
        const bool branch_taken_0x8180ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8180ac) {
            ctx->pc = 0x81811Cu;
            goto label_81811c;
        }
    }
    ctx->pc = 0x8180B4u;
label_8180b4:
    // 0x8180b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8180B4u;
    {
        const bool branch_taken_0x8180b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8180B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8180B4u;
        // 0x8180b8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8180b4) {
            ctx->pc = 0x8180DCu;
            goto label_8180dc;
        }
    }
    ctx->pc = 0x8180BCu;
    // 0x8180bc: 0x96260056  lhu         $a2, 0x56($s1)
    ctx->pc = 0x8180bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 86)));
    // 0x8180c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8180c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8180c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8180c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8180c8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x8180c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x8180cc: 0xc20600a  jal         func_818028
    ctx->pc = 0x8180CCu;
    SET_GPR_U32(ctx, 31, 0x8180D4u);
    ctx->pc = 0x8180D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8180CCu;
    // 0x8180d0: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818028u, 0x8180CCu, 0x8180D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8180D4u;
label_8180d4:
    // 0x8180d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8180D4u;
    {
        const bool branch_taken_0x8180d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8180d4) {
            ctx->pc = 0x81811Cu;
            goto label_81811c;
        }
    }
    ctx->pc = 0x8180DCu;
label_8180dc:
    // 0x8180dc: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x8180dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x8180e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x8180e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x8180e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x8180E4u;
    {
        const bool branch_taken_0x8180e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8180E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8180E4u;
        // 0x8180e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8180e4) {
            ctx->pc = 0x818108u;
            goto label_818108;
        }
    }
    ctx->pc = 0x8180ECu;
    // 0x8180ec: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x8180ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x8180f0: 0x63638  dsll        $a2, $a2, 24
    ctx->pc = 0x8180f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 24);
    // 0x8180f4: 0x34c60068  ori         $a2, $a2, 0x68
    ctx->pc = 0x8180f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)104);
    // 0x8180f8: 0xc20600a  jal         func_818028
    ctx->pc = 0x8180F8u;
    SET_GPR_U32(ctx, 31, 0x818100u);
    ctx->pc = 0x8180FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8180F8u;
    // 0x8180fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818028u, 0x8180F8u, 0x818100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818100u;
label_818100:
    // 0x818100: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x818100u;
    {
        const bool branch_taken_0x818100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x818100) {
            ctx->pc = 0x81811Cu;
            goto label_81811c;
        }
    }
    ctx->pc = 0x818108u;
label_818108:
    // 0x818108: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x818108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x81810c: 0x63638  dsll        $a2, $a2, 24
    ctx->pc = 0x81810cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 24);
    // 0x818110: 0x34c60044  ori         $a2, $a2, 0x44
    ctx->pc = 0x818110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)68);
    // 0x818114: 0xc20600a  jal         func_818028
    ctx->pc = 0x818114u;
    SET_GPR_U32(ctx, 31, 0x81811Cu);
    ctx->pc = 0x818118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818114u;
    // 0x818118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818028u, 0x818114u, 0x81811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81811Cu;
label_81811c:
    // 0x81811c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81811cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x818120: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x818120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x818124: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x818124u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_818128:
    // 0x818128: 0x32420008  andi        $v0, $s2, 0x8
    ctx->pc = 0x818128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
    // 0x81812c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81812Cu;
    {
        const bool branch_taken_0x81812c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81812Cu;
        // 0x818130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81812c) {
            ctx->pc = 0x818148u;
            goto label_818148;
        }
    }
    ctx->pc = 0x818134u;
    // 0x818134: 0xc205ee8  jal         func_817BA0
    ctx->pc = 0x818134u;
    SET_GPR_U32(ctx, 31, 0x81813Cu);
    ctx->pc = 0x818138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818134u;
    // 0x818138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817BA0u, 0x818134u, 0x81813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81813Cu;
label_81813c:
    // 0x81813c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81813cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x818140: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x818140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x818144: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x818144u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_818148:
    // 0x818148: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x818148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x81814c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81814Cu;
    {
        const bool branch_taken_0x81814c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81814Cu;
        // 0x818150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81814c) {
            ctx->pc = 0x818168u;
            goto label_818168;
        }
    }
    ctx->pc = 0x818154u;
    // 0x818154: 0xc205a60  jal         func_816980
    ctx->pc = 0x818154u;
    SET_GPR_U32(ctx, 31, 0x81815Cu);
    ctx->pc = 0x818158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818154u;
    // 0x818158: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816980u, 0x818154u, 0x81815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81815Cu;
label_81815c:
    // 0x81815c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x81815cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x818160: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x818160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x818164: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x818164u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_818168:
    // 0x818168: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x818168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x81816c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x81816cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x818170: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x818170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x818174: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x818174u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818178: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x818178u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81817c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x81817cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x818180: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x818180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x818184: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x818184u;
    SET_GPR_U32(ctx, 31, 0x81818Cu);
    ctx->pc = 0x818188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818184u;
    // 0x818188: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x818184u, 0x81818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81818Cu;
label_81818c:
    // 0x81818c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x81818cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x818190: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x818190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x818194: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x818194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x818198: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x818198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x81819c: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x81819cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x8181a0: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x8181a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8181a4: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x8181a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x8181a8: 0x32440002  andi        $a0, $s2, 0x2
    ctx->pc = 0x8181a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x8181ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8181acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8181b0: 0xe4600048  swc1        $f0, 0x48($v1)
    ctx->pc = 0x8181b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x8181b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8181b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8181b8: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x8181b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8181bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8181bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8181c0: 0xe4400058  swc1        $f0, 0x58($v0)
    ctx->pc = 0x8181c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 88), bits); }
    // 0x8181c4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8181c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8181c8: 0xc4600068  lwc1        $f0, 0x68($v1)
    ctx->pc = 0x8181c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8181cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8181ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8181d0: 0xe4600068  swc1        $f0, 0x68($v1)
    ctx->pc = 0x8181d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
    // 0x8181d4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8181d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8181d8: 0xc4400078  lwc1        $f0, 0x78($v0)
    ctx->pc = 0x8181d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8181dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x8181dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x8181e0: 0xe4400078  swc1        $f0, 0x78($v0)
    ctx->pc = 0x8181e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 120), bits); }
    // 0x8181e4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x8181e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8181e8: 0xc6210050  lwc1        $f1, 0x50($s1)
    ctx->pc = 0x8181e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8181ec: 0xc4600078  lwc1        $f0, 0x78($v1)
    ctx->pc = 0x8181ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8181f0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x8181f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x8181f4: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x8181F4u;
    {
        const bool branch_taken_0x8181f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8181F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8181F4u;
        // 0x8181f8: 0xe4600078  swc1        $f0, 0x78($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8181f4) {
            ctx->pc = 0x8182E4u;
            goto label_8182e4;
        }
    }
    ctx->pc = 0x8181FCu;
    // 0x8181fc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x8181fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x818200: 0xc1f137e  jal         func_7C4DF8
    ctx->pc = 0x818200u;
    SET_GPR_U32(ctx, 31, 0x818208u);
    ctx->pc = 0x818204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818200u;
    // 0x818204: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DF8u, 0x818200u, 0x818208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818208u;
label_818208:
    // 0x818208: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x818208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x81820c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x81820cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x818210: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x818210u;
    {
        const bool branch_taken_0x818210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818210u;
        // 0x818214: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818210) {
            ctx->pc = 0x818274u;
            goto label_818274;
        }
    }
    ctx->pc = 0x818218u;
    // 0x818218: 0x2442d8b0  addiu       $v0, $v0, -0x2750
    ctx->pc = 0x818218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957232));
    // 0x81821c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x81821cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x818220: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x818220u;
    {
        const bool branch_taken_0x818220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x818220) {
            ctx->pc = 0x818224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818220u;
            // 0x818224: 0xc441000c  lwc1        $f1, 0xC($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x818238u;
            goto label_818238;
        }
    }
    ctx->pc = 0x818228u;
    // 0x818228: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x818228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x81822c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x81822cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x818230: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x818230u;
    {
        const bool branch_taken_0x818230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x818234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818230u;
        // 0x818234: 0xae600090  sw          $zero, 0x90($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818230) {
            ctx->pc = 0x818264u;
            goto label_818264;
        }
    }
    ctx->pc = 0x818238u;
label_818238:
    // 0x818238: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x818238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81823c: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x81823cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x818240: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x818240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x818244: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x818244u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x818248: 0xc6220058  lwc1        $f2, 0x58($s1)
    ctx->pc = 0x818248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x81824c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x81824cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x818250: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x818250u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x818254: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x818254u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x818258: 0xe6610090  swc1        $f1, 0x90($s3)
    ctx->pc = 0x818258u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 144), bits); }
    // 0x81825c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x81825cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x818260: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x818260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_818264:
    // 0x818264: 0xe660009c  swc1        $f0, 0x9C($s3)
    ctx->pc = 0x818264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 156), bits); }
    // 0x818268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x818268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81826c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x81826Cu;
    {
        const bool branch_taken_0x81826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x818270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81826Cu;
        // 0x818270: 0xae620094  sw          $v0, 0x94($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81826c) {
            ctx->pc = 0x818278u;
            goto label_818278;
        }
    }
    ctx->pc = 0x818274u;
label_818274:
    // 0x818274: 0xae600094  sw          $zero, 0x94($s3)
    ctx->pc = 0x818274u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 148), GPR_U32(ctx, 0));
label_818278:
    // 0x818278: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x818278u;
    SET_GPR_U32(ctx, 31, 0x818280u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x818278u, 0x818280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818280u;
label_818280:
    // 0x818280: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x818280u;
    SET_GPR_U32(ctx, 31, 0x818288u);
    ctx->pc = 0x818284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818280u;
    // 0x818284: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x818280u, 0x818288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818288u;
label_818288:
    // 0x818288: 0xc1f125a  jal         func_7C4968
    ctx->pc = 0x818288u;
    SET_GPR_U32(ctx, 31, 0x818290u);
    ctx->pc = 0x81828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818288u;
    // 0x81828c: 0xc62c0058  lwc1        $f12, 0x58($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4968u, 0x818288u, 0x818290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818290u;
label_818290:
    // 0x818290: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x818290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x818294: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x818294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x818298: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x818298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x81829c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x81829Cu;
    {
        const bool branch_taken_0x81829c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8182A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81829Cu;
        // 0x8182a0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81829c) {
            ctx->pc = 0x8182D0u;
            goto label_8182d0;
        }
    }
    ctx->pc = 0x8182A4u;
    // 0x8182a4: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x8182A4u;
    SET_GPR_U32(ctx, 31, 0x8182ACu);
    ctx->pc = 0x8182A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8182A4u;
    // 0x8182a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x8182A4u, 0x8182ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8182ACu;
label_8182ac:
    // 0x8182ac: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x8182acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x8182b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8182b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8182b4: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x8182b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8182b8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x8182b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x8182bc: 0xc4410054  lwc1        $f1, 0x54($v0)
    ctx->pc = 0x8182bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8182c0: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x8182c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x8182c4: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x8182c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8182c8: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x8182C8u;
    SET_GPR_U32(ctx, 31, 0x8182D0u);
    ctx->pc = 0x8182CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8182C8u;
    // 0x8182cc: 0xe7a00068  swc1        $f0, 0x68($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x8182C8u, 0x8182D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8182D0u;
label_8182d0:
    // 0x8182d0: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x8182d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x8182d4: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x8182D4u;
    SET_GPR_U32(ctx, 31, 0x8182DCu);
    ctx->pc = 0x8182D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8182D4u;
    // 0x8182d8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x8182D4u, 0x8182DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8182DCu;
label_8182dc:
    // 0x8182dc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x8182DCu;
    SET_GPR_U32(ctx, 31, 0x8182E4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x8182DCu, 0x8182E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8182E4u;
label_8182e4:
    // 0x8182e4: 0x32420040  andi        $v0, $s2, 0x40
    ctx->pc = 0x8182e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
    // 0x8182e8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x8182E8u;
    {
        const bool branch_taken_0x8182e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8182ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8182E8u;
        // 0x8182ec: 0x32420020  andi        $v0, $s2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8182e8) {
            ctx->pc = 0x818374u;
            goto label_818374;
        }
    }
    ctx->pc = 0x8182F0u;
    // 0x8182f0: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x8182F0u;
    SET_GPR_U32(ctx, 31, 0x8182F8u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x8182F0u, 0x8182F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8182F8u;
label_8182f8:
    // 0x8182f8: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x8182F8u;
    SET_GPR_U32(ctx, 31, 0x818300u);
    ctx->pc = 0x8182FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8182F8u;
    // 0x8182fc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x8182F8u, 0x818300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818300u;
label_818300:
    // 0x818300: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x818300u;
    SET_GPR_U32(ctx, 31, 0x818308u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x818300u, 0x818308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818308u;
label_818308:
    // 0x818308: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x818308u;
    SET_GPR_U32(ctx, 31, 0x818310u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x818308u, 0x818310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818310u;
label_818310:
    // 0x818310: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x818310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x818314: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x818314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x818318: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x818318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x81831c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x81831Cu;
    {
        const bool branch_taken_0x81831c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81831Cu;
        // 0x818320: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81831c) {
            ctx->pc = 0x818354u;
            goto label_818354;
        }
    }
    ctx->pc = 0x818324u;
    // 0x818324: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x818324u;
    SET_GPR_U32(ctx, 31, 0x81832Cu);
    ctx->pc = 0x818328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818324u;
    // 0x818328: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x818324u, 0x81832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81832Cu;
label_81832c:
    // 0x81832c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x81832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x818330: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x818330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818334: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x818334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x818338: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x818338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x81833c: 0xc4410054  lwc1        $f1, 0x54($v0)
    ctx->pc = 0x81833cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x818340: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x818340u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x818344: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x818344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x818348: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x818348u;
    SET_GPR_U32(ctx, 31, 0x818350u);
    ctx->pc = 0x81834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818348u;
    // 0x81834c: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x818348u, 0x818350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818350u;
label_818350:
    // 0x818350: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x818350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
label_818354:
    // 0x818354: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x818354u;
    SET_GPR_U32(ctx, 31, 0x81835Cu);
    ctx->pc = 0x818358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818354u;
    // 0x818358: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x818354u, 0x81835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81835Cu;
label_81835c:
    // 0x81835c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x81835Cu;
    SET_GPR_U32(ctx, 31, 0x818364u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x81835Cu, 0x818364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818364u;
label_818364:
    // 0x818364: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x818364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x818368: 0x3442ffbf  ori         $v0, $v0, 0xFFBF
    ctx->pc = 0x818368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65471);
    // 0x81836c: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x81836cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x818370: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x818370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
label_818374:
    // 0x818374: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x818374u;
    {
        const bool branch_taken_0x818374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x818378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818374u;
        // 0x818378: 0x8f8520c8  lw          $a1, 0x20C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818374) {
            ctx->pc = 0x818390u;
            goto label_818390;
        }
    }
    ctx->pc = 0x81837Cu;
    // 0x81837c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x81837Cu;
    {
        const bool branch_taken_0x81837c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x818380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81837Cu;
        // 0x818380: 0x2b41021  addu        $v0, $s5, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81837c) {
            ctx->pc = 0x818390u;
            goto label_818390;
        }
    }
    ctx->pc = 0x818384u;
    // 0x818384: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x818384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x818388: 0xc205e82  jal         func_817A08
    ctx->pc = 0x818388u;
    SET_GPR_U32(ctx, 31, 0x818390u);
    ctx->pc = 0x81838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818388u;
    // 0x81838c: 0x248400d0  addiu       $a0, $a0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817A08u, 0x818388u, 0x818390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818390u;
label_818390:
    // 0x818390: 0x2341021  addu        $v0, $s1, $s4
    ctx->pc = 0x818390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x818394: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x818394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x818398: 0xac52002c  sw          $s2, 0x2C($v0)
    ctx->pc = 0x818398u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 18));
    // 0x81839c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x81839cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x8183a0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x8183a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x8183a4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x8183a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x8183a8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x8183a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8183ac: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x8183acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8183b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x8183b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8183b4: 0x3e00008  jr          $ra
    ctx->pc = 0x8183B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8183B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8183B4u;
        // 0x8183b8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8183B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8183BCu;
    // 0x8183bc: 0x0  nop
    ctx->pc = 0x8183bcu;
    // NOP
}
