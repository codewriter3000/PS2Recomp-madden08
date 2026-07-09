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

// Function: FUN_00300898
// Address: 0x300898 - 0x3009a8
void FUN_00300898_0x300898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300898_0x300898");
#endif

    switch (ctx->pc) {
        case 0x300898u: goto label_300898;
        case 0x30089cu: goto label_30089c;
        case 0x3008a0u: goto label_3008a0;
        case 0x3008a4u: goto label_3008a4;
        case 0x3008a8u: goto label_3008a8;
        case 0x3008acu: goto label_3008ac;
        case 0x3008b0u: goto label_3008b0;
        case 0x3008b4u: goto label_3008b4;
        case 0x3008b8u: goto label_3008b8;
        case 0x3008bcu: goto label_3008bc;
        case 0x3008c0u: goto label_3008c0;
        case 0x3008c4u: goto label_3008c4;
        case 0x3008c8u: goto label_3008c8;
        case 0x3008ccu: goto label_3008cc;
        case 0x3008d0u: goto label_3008d0;
        case 0x3008d4u: goto label_3008d4;
        case 0x3008d8u: goto label_3008d8;
        case 0x3008dcu: goto label_3008dc;
        case 0x3008e0u: goto label_3008e0;
        case 0x3008e4u: goto label_3008e4;
        case 0x3008e8u: goto label_3008e8;
        case 0x3008ecu: goto label_3008ec;
        case 0x3008f0u: goto label_3008f0;
        case 0x3008f4u: goto label_3008f4;
        case 0x3008f8u: goto label_3008f8;
        case 0x3008fcu: goto label_3008fc;
        case 0x300900u: goto label_300900;
        case 0x300904u: goto label_300904;
        case 0x300908u: goto label_300908;
        case 0x30090cu: goto label_30090c;
        case 0x300910u: goto label_300910;
        case 0x300914u: goto label_300914;
        case 0x300918u: goto label_300918;
        case 0x30091cu: goto label_30091c;
        case 0x300920u: goto label_300920;
        case 0x300924u: goto label_300924;
        case 0x300928u: goto label_300928;
        case 0x30092cu: goto label_30092c;
        case 0x300930u: goto label_300930;
        case 0x300934u: goto label_300934;
        case 0x300938u: goto label_300938;
        case 0x30093cu: goto label_30093c;
        case 0x300940u: goto label_300940;
        case 0x300944u: goto label_300944;
        case 0x300948u: goto label_300948;
        case 0x30094cu: goto label_30094c;
        case 0x300950u: goto label_300950;
        case 0x300954u: goto label_300954;
        case 0x300958u: goto label_300958;
        case 0x30095cu: goto label_30095c;
        case 0x300960u: goto label_300960;
        case 0x300964u: goto label_300964;
        case 0x300968u: goto label_300968;
        case 0x30096cu: goto label_30096c;
        case 0x300970u: goto label_300970;
        case 0x300974u: goto label_300974;
        case 0x300978u: goto label_300978;
        case 0x30097cu: goto label_30097c;
        case 0x300980u: goto label_300980;
        case 0x300984u: goto label_300984;
        case 0x300988u: goto label_300988;
        case 0x30098cu: goto label_30098c;
        case 0x300990u: goto label_300990;
        case 0x300994u: goto label_300994;
        case 0x300998u: goto label_300998;
        case 0x30099cu: goto label_30099c;
        case 0x3009a0u: goto label_3009a0;
        case 0x3009a4u: goto label_3009a4;
        default: break;
    }

    ctx->pc = 0x300898u;

label_300898:
    // 0x300898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_30089c:
    // 0x30089c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3008a0:
    // 0x3008a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3008a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3008a4:
    // 0x3008a4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_3008a8:
    if (ctx->pc == 0x3008A8u) {
        ctx->pc = 0x3008A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008A4u;
        // 0x3008a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3008ACu;
        goto label_3008ac;
    }
    ctx->pc = 0x3008A4u;
    {
        const bool branch_taken_0x3008a4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x3008A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008A4u;
        // 0x3008a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3008a4) {
            ctx->pc = 0x3008B8u;
            goto label_3008b8;
        }
    }
    ctx->pc = 0x3008ACu;
label_3008ac:
    // 0x3008ac: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3008acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3008b0:
    // 0x3008b0: 0x10000039  b           . + 4 + (0x39 << 2)
label_3008b4:
    if (ctx->pc == 0x3008B4u) {
        ctx->pc = 0x3008B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008B0u;
        // 0x3008b4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3008B8u;
        goto label_3008b8;
    }
    ctx->pc = 0x3008B0u;
    {
        const bool branch_taken_0x3008b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3008B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008B0u;
        // 0x3008b4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3008b0) {
            ctx->pc = 0x300998u;
            goto label_300998;
        }
    }
    ctx->pc = 0x3008B8u;
label_3008b8:
    // 0x3008b8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3008b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3008bc:
    // 0x3008bc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x3008bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_3008c0:
    // 0x3008c0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x3008c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_3008c4:
    // 0x3008c4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3008c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3008c8:
    // 0x3008c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3008c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3008cc:
    // 0x3008cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3008ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3008d0:
    // 0x3008d0: 0xc0c5b7a  jal         func_316DE8
label_3008d4:
    if (ctx->pc == 0x3008D4u) {
        ctx->pc = 0x3008D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008D0u;
        // 0x3008d4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3008D8u;
        goto label_3008d8;
    }
    ctx->pc = 0x3008D0u;
    SET_GPR_U32(ctx, 31, 0x3008D8u);
    ctx->pc = 0x3008D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008D0u;
    // 0x3008d4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3008D0u, 0x3008D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008D8u;
label_3008d8:
    // 0x3008d8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x3008d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_3008dc:
    // 0x3008dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3008dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3008e0:
    // 0x3008e0: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x3008e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_3008e4:
    // 0x3008e4: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x3008e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_3008e8:
    // 0x3008e8: 0xc0bf864  jal         func_2FE190
label_3008ec:
    if (ctx->pc == 0x3008ECu) {
        ctx->pc = 0x3008ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008E8u;
        // 0x3008ec: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3008F0u;
        goto label_3008f0;
    }
    ctx->pc = 0x3008E8u;
    SET_GPR_U32(ctx, 31, 0x3008F0u);
    ctx->pc = 0x3008ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3008E8u;
    // 0x3008ec: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x3008E8u, 0x3008F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3008F0u;
label_3008f0:
    // 0x3008f0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3008f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3008f4:
    // 0x3008f4: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x3008f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_3008f8:
    // 0x3008f8: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_3008fc:
    if (ctx->pc == 0x3008FCu) {
        ctx->pc = 0x3008FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008F8u;
        // 0x3008fc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300900u;
        goto label_300900;
    }
    ctx->pc = 0x3008F8u;
    {
        const bool branch_taken_0x3008f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3008FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3008F8u;
        // 0x3008fc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3008f8) {
            ctx->pc = 0x300964u;
            goto label_300964;
        }
    }
    ctx->pc = 0x300900u;
label_300900:
    // 0x300900: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x300900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_300904:
    // 0x300904: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x300904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_300908:
    // 0x300908: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x300908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30090c:
    // 0x30090c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30090cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_300910:
    // 0x300910: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x300910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_300914:
    // 0x300914: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x300914u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_300918:
    // 0x300918: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x300918u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30091c:
    // 0x30091c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30091cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_300920:
    // 0x300920: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x300920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_300924:
    // 0x300924: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x300924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_300928:
    // 0x300928: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30092c:
    if (ctx->pc == 0x30092Cu) {
        ctx->pc = 0x30092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300928u;
        // 0x30092c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300930u;
        goto label_300930;
    }
    ctx->pc = 0x300928u;
    {
        const bool branch_taken_0x300928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x300928) {
            ctx->pc = 0x30092Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x300928u;
            // 0x30092c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300944u;
            goto label_300944;
        }
    }
    ctx->pc = 0x300930u;
label_300930:
    // 0x300930: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x300930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_300934:
    // 0x300934: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x300934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_300938:
    // 0x300938: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x300938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30093c:
    // 0x30093c: 0x10000006  b           . + 4 + (0x6 << 2)
label_300940:
    if (ctx->pc == 0x300940u) {
        ctx->pc = 0x300940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30093Cu;
        // 0x300940: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300944u;
        goto label_300944;
    }
    ctx->pc = 0x30093Cu;
    {
        const bool branch_taken_0x30093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30093Cu;
        // 0x300940: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30093c) {
            ctx->pc = 0x300958u;
            goto label_300958;
        }
    }
    ctx->pc = 0x300944u;
label_300944:
    // 0x300944: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_300948:
    // 0x300948: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x300948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30094c:
    // 0x30094c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30094cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_300950:
    // 0x300950: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x300950u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_300954:
    // 0x300954: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x300954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_300958:
    // 0x300958: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x300958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30095c:
    // 0x30095c: 0x1000000e  b           . + 4 + (0xE << 2)
label_300960:
    if (ctx->pc == 0x300960u) {
        ctx->pc = 0x300960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30095Cu;
        // 0x300960: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300964u;
        goto label_300964;
    }
    ctx->pc = 0x30095Cu;
    {
        const bool branch_taken_0x30095c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30095Cu;
        // 0x300960: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30095c) {
            ctx->pc = 0x300998u;
            goto label_300998;
        }
    }
    ctx->pc = 0x300964u;
label_300964:
    // 0x300964: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300968:
    // 0x300968: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x300968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30096c:
    // 0x30096c: 0x40f809  jalr        $v0
label_300970:
    if (ctx->pc == 0x300970u) {
        ctx->pc = 0x300970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30096Cu;
        // 0x300970: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300974u;
        goto label_300974;
    }
    ctx->pc = 0x30096Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300974u);
        ctx->pc = 0x300970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30096Cu;
        // 0x300970: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30096Cu, 0x300974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300974u;
label_300974:
    // 0x300974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300978:
    // 0x300978: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x300978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30097c:
    // 0x30097c: 0xc0ca318  jal         func_328C60
label_300980:
    if (ctx->pc == 0x300980u) {
        ctx->pc = 0x300980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30097Cu;
        // 0x300980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300984u;
        goto label_300984;
    }
    ctx->pc = 0x30097Cu;
    SET_GPR_U32(ctx, 31, 0x300984u);
    ctx->pc = 0x300980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30097Cu;
    // 0x300980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30097Cu, 0x300984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300984u;
label_300984:
    // 0x300984: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300988:
    // 0x300988: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x300988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30098c:
    // 0x30098c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30098cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_300990:
    // 0x300990: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x300990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300994:
    // 0x300994: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_300998:
    // 0x300998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x300998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30099c:
    // 0x30099c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30099cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3009a0:
    // 0x3009a0: 0x3e00008  jr          $ra
label_3009a4:
    if (ctx->pc == 0x3009A4u) {
        ctx->pc = 0x3009A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3009A0u;
        // 0x3009a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3009A8u;
        goto label_fallthrough_0x3009a0;
    }
    ctx->pc = 0x3009A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3009A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3009A0u;
        // 0x3009a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3009A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3009a0:
    ctx->pc = 0x3009A8u;
}
