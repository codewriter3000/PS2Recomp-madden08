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

// Function: sub_006C7248
// Address: 0x6c7248 - 0x6c73c8
void sub_006C7248_0x6c7248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7248_0x6c7248");
#endif

    switch (ctx->pc) {
        case 0x6c7268u: goto label_6c7268;
        default: break;
    }

    ctx->pc = 0x6c7248u;

    // 0x6c7248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c7248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c724c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6c724cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c7250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c7250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c7254: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c7254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c7258: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c7258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c725c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c725cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c7260: 0xc1b1c18  jal         func_6C7060
    ctx->pc = 0x6C7260u;
    SET_GPR_U32(ctx, 31, 0x6C7268u);
    ctx->pc = 0x6C7264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7260u;
    // 0x6c7264: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7060u, 0x6C7260u, 0x6C7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7268u;
label_6c7268:
    // 0x6c7268: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6c7268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6c726c: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6c726cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6c7270: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x6C7270u;
    {
        const bool branch_taken_0x6c7270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7270u;
        // 0x6c7274: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7270) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7278u;
    // 0x6c7278: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c7278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c727c: 0x24426c10  addiu       $v0, $v0, 0x6C10
    ctx->pc = 0x6c727cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27664));
    // 0x6c7280: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c7280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c7284: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c7284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c7288: 0x800008  jr          $a0
    ctx->pc = 0x6C7288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C7290u: goto label_6c7290;
            case 0x6C729Cu: goto label_6c729c;
            case 0x6C72A8u: goto label_6c72a8;
            case 0x6C72B4u: goto label_6c72b4;
            case 0x6C72C0u: goto label_6c72c0;
            case 0x6C72CCu: goto label_6c72cc;
            case 0x6C72D8u: goto label_6c72d8;
            case 0x6C72E4u: goto label_6c72e4;
            case 0x6C72F0u: goto label_6c72f0;
            case 0x6C72FCu: goto label_6c72fc;
            case 0x6C7308u: goto label_6c7308;
            case 0x6C7314u: goto label_6c7314;
            case 0x6C7320u: goto label_6c7320;
            case 0x6C732Cu: goto label_6c732c;
            case 0x6C7338u: goto label_6c7338;
            case 0x6C7344u: goto label_6c7344;
            case 0x6C7350u: goto label_6c7350;
            case 0x6C735Cu: goto label_6c735c;
            case 0x6C7368u: goto label_6c7368;
            case 0x6C7374u: goto label_6c7374;
            case 0x6C7380u: goto label_6c7380;
            case 0x6C738Cu: goto label_6c738c;
            case 0x6C7398u: goto label_6c7398;
            case 0x6C73A4u: goto label_6c73a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7288u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C7290u;
label_6c7290:
    // 0x6c7290: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7294: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x6C7294u;
    {
        const bool branch_taken_0x6c7294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7294u;
        // 0x6c7298: 0x9051caf0  lbu         $s1, -0x3510($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7294) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C729Cu;
label_6c729c:
    // 0x6c729c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c729cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72a0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6C72A0u;
    {
        const bool branch_taken_0x6c72a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72A0u;
        // 0x6c72a4: 0x9051caf2  lbu         $s1, -0x350E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953714)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72a0) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72A8u;
label_6c72a8:
    // 0x6c72a8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72ac: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6C72ACu;
    {
        const bool branch_taken_0x6c72ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72ACu;
        // 0x6c72b0: 0x9051caf3  lbu         $s1, -0x350D($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953715)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72ac) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72B4u;
label_6c72b4:
    // 0x6c72b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72b8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6C72B8u;
    {
        const bool branch_taken_0x6c72b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72B8u;
        // 0x6c72bc: 0x9051caf4  lbu         $s1, -0x350C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72b8) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72C0u;
label_6c72c0:
    // 0x6c72c0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72c4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6C72C4u;
    {
        const bool branch_taken_0x6c72c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72C4u;
        // 0x6c72c8: 0x9051caf5  lbu         $s1, -0x350B($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953717)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72c4) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72CCu;
label_6c72cc:
    // 0x6c72cc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72d0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6C72D0u;
    {
        const bool branch_taken_0x6c72d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72D0u;
        // 0x6c72d4: 0x9051caf6  lbu         $s1, -0x350A($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953718)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72d0) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72D8u;
label_6c72d8:
    // 0x6c72d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72dc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6C72DCu;
    {
        const bool branch_taken_0x6c72dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72DCu;
        // 0x6c72e0: 0x9051caf7  lbu         $s1, -0x3509($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953719)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72dc) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72E4u;
label_6c72e4:
    // 0x6c72e4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72e8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6C72E8u;
    {
        const bool branch_taken_0x6c72e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72E8u;
        // 0x6c72ec: 0x9051caf8  lbu         $s1, -0x3508($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72e8) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72F0u;
label_6c72f0:
    // 0x6c72f0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c72f4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C72F4u;
    {
        const bool branch_taken_0x6c72f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C72F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C72F4u;
        // 0x6c72f8: 0x9051caf9  lbu         $s1, -0x3507($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953721)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c72f4) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C72FCu;
label_6c72fc:
    // 0x6c72fc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c72fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7300: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6C7300u;
    {
        const bool branch_taken_0x6c7300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7300u;
        // 0x6c7304: 0x9051cafa  lbu         $s1, -0x3506($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953722)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7300) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7308u;
label_6c7308:
    // 0x6c7308: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c730c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6C730Cu;
    {
        const bool branch_taken_0x6c730c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C730Cu;
        // 0x6c7310: 0x9051cafb  lbu         $s1, -0x3505($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953723)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c730c) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7314u;
label_6c7314:
    // 0x6c7314: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7318: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6C7318u;
    {
        const bool branch_taken_0x6c7318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7318u;
        // 0x6c731c: 0x9051cafc  lbu         $s1, -0x3504($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7318) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7320u;
label_6c7320:
    // 0x6c7320: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7324: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6C7324u;
    {
        const bool branch_taken_0x6c7324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7324u;
        // 0x6c7328: 0x9051cafd  lbu         $s1, -0x3503($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953725)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7324) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C732Cu;
label_6c732c:
    // 0x6c732c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7330: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6C7330u;
    {
        const bool branch_taken_0x6c7330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7330u;
        // 0x6c7334: 0x9051cafe  lbu         $s1, -0x3502($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953726)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7330) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7338u;
label_6c7338:
    // 0x6c7338: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c733c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C733Cu;
    {
        const bool branch_taken_0x6c733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C733Cu;
        // 0x6c7340: 0x9051caff  lbu         $s1, -0x3501($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953727)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c733c) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7344u;
label_6c7344:
    // 0x6c7344: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7348: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C7348u;
    {
        const bool branch_taken_0x6c7348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7348u;
        // 0x6c734c: 0x9051cb00  lbu         $s1, -0x3500($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7348) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7350u;
label_6c7350:
    // 0x6c7350: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7354: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C7354u;
    {
        const bool branch_taken_0x6c7354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7354u;
        // 0x6c7358: 0x9051cb01  lbu         $s1, -0x34FF($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953729)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7354) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C735Cu;
label_6c735c:
    // 0x6c735c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c735cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7360: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C7360u;
    {
        const bool branch_taken_0x6c7360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7360u;
        // 0x6c7364: 0x9051cb02  lbu         $s1, -0x34FE($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953730)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7360) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7368u;
label_6c7368:
    // 0x6c7368: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c736c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C736Cu;
    {
        const bool branch_taken_0x6c736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C736Cu;
        // 0x6c7370: 0x9051cb03  lbu         $s1, -0x34FD($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953731)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c736c) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7374u;
label_6c7374:
    // 0x6c7374: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7378: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C7378u;
    {
        const bool branch_taken_0x6c7378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7378u;
        // 0x6c737c: 0x9051cb04  lbu         $s1, -0x34FC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953732)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7378) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7380u;
label_6c7380:
    // 0x6c7380: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7384: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C7384u;
    {
        const bool branch_taken_0x6c7384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7384u;
        // 0x6c7388: 0x9051cb05  lbu         $s1, -0x34FB($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953733)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7384) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C738Cu;
label_6c738c:
    // 0x6c738c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c738cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7390: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C7390u;
    {
        const bool branch_taken_0x6c7390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7390u;
        // 0x6c7394: 0x9051cb06  lbu         $s1, -0x34FA($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953734)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7390) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C7398u;
label_6c7398:
    // 0x6c7398: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c739c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C739Cu;
    {
        const bool branch_taken_0x6c739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C739Cu;
        // 0x6c73a0: 0x9051cb07  lbu         $s1, -0x34F9($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953735)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c739c) {
            ctx->pc = 0x6C73ACu;
            goto label_6c73ac;
        }
    }
    ctx->pc = 0x6C73A4u;
label_6c73a4:
    // 0x6c73a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c73a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c73a8: 0x9051cb08  lbu         $s1, -0x34F8($v0)
    ctx->pc = 0x6c73a8u;
    SET_GPR_U32(ctx, 17, (uint8_t)FAST_READ8(0x86CB08u));
label_6c73ac:
    // 0x6c73ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c73acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c73b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c73b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c73b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c73b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c73b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c73b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c73bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C73BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C73BCu;
        // 0x6c73c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C73BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C73C4u;
    // 0x6c73c4: 0x0  nop
    ctx->pc = 0x6c73c4u;
    // NOP
}
