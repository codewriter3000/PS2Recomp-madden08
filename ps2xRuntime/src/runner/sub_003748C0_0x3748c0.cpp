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

// Function: sub_003748C0
// Address: 0x3748c0 - 0x374a30
void sub_003748C0_0x3748c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003748C0_0x3748c0");
#endif

    switch (ctx->pc) {
        case 0x3748c0u: goto label_3748c0;
        case 0x3748c4u: goto label_3748c4;
        case 0x3748c8u: goto label_3748c8;
        case 0x3748ccu: goto label_3748cc;
        case 0x3748d0u: goto label_3748d0;
        case 0x3748d4u: goto label_3748d4;
        case 0x3748d8u: goto label_3748d8;
        case 0x3748dcu: goto label_3748dc;
        case 0x3748e0u: goto label_3748e0;
        case 0x3748e4u: goto label_3748e4;
        case 0x3748e8u: goto label_3748e8;
        case 0x3748ecu: goto label_3748ec;
        case 0x3748f0u: goto label_3748f0;
        case 0x3748f4u: goto label_3748f4;
        case 0x3748f8u: goto label_3748f8;
        case 0x3748fcu: goto label_3748fc;
        case 0x374900u: goto label_374900;
        case 0x374904u: goto label_374904;
        case 0x374908u: goto label_374908;
        case 0x37490cu: goto label_37490c;
        case 0x374910u: goto label_374910;
        case 0x374914u: goto label_374914;
        case 0x374918u: goto label_374918;
        case 0x37491cu: goto label_37491c;
        case 0x374920u: goto label_374920;
        case 0x374924u: goto label_374924;
        case 0x374928u: goto label_374928;
        case 0x37492cu: goto label_37492c;
        case 0x374930u: goto label_374930;
        case 0x374934u: goto label_374934;
        case 0x374938u: goto label_374938;
        case 0x37493cu: goto label_37493c;
        case 0x374940u: goto label_374940;
        case 0x374944u: goto label_374944;
        case 0x374948u: goto label_374948;
        case 0x37494cu: goto label_37494c;
        case 0x374950u: goto label_374950;
        case 0x374954u: goto label_374954;
        case 0x374958u: goto label_374958;
        case 0x37495cu: goto label_37495c;
        case 0x374960u: goto label_374960;
        case 0x374964u: goto label_374964;
        case 0x374968u: goto label_374968;
        case 0x37496cu: goto label_37496c;
        case 0x374970u: goto label_374970;
        case 0x374974u: goto label_374974;
        case 0x374978u: goto label_374978;
        case 0x37497cu: goto label_37497c;
        case 0x374980u: goto label_374980;
        case 0x374984u: goto label_374984;
        case 0x374988u: goto label_374988;
        case 0x37498cu: goto label_37498c;
        case 0x374990u: goto label_374990;
        case 0x374994u: goto label_374994;
        case 0x374998u: goto label_374998;
        case 0x37499cu: goto label_37499c;
        case 0x3749a0u: goto label_3749a0;
        case 0x3749a4u: goto label_3749a4;
        case 0x3749a8u: goto label_3749a8;
        case 0x3749acu: goto label_3749ac;
        case 0x3749b0u: goto label_3749b0;
        case 0x3749b4u: goto label_3749b4;
        case 0x3749b8u: goto label_3749b8;
        case 0x3749bcu: goto label_3749bc;
        case 0x3749c0u: goto label_3749c0;
        case 0x3749c4u: goto label_3749c4;
        case 0x3749c8u: goto label_3749c8;
        case 0x3749ccu: goto label_3749cc;
        case 0x3749d0u: goto label_3749d0;
        case 0x3749d4u: goto label_3749d4;
        case 0x3749d8u: goto label_3749d8;
        case 0x3749dcu: goto label_3749dc;
        case 0x3749e0u: goto label_3749e0;
        case 0x3749e4u: goto label_3749e4;
        case 0x3749e8u: goto label_3749e8;
        case 0x3749ecu: goto label_3749ec;
        case 0x3749f0u: goto label_3749f0;
        case 0x3749f4u: goto label_3749f4;
        case 0x3749f8u: goto label_3749f8;
        case 0x3749fcu: goto label_3749fc;
        case 0x374a00u: goto label_374a00;
        case 0x374a04u: goto label_374a04;
        case 0x374a08u: goto label_374a08;
        case 0x374a0cu: goto label_374a0c;
        case 0x374a10u: goto label_374a10;
        case 0x374a14u: goto label_374a14;
        case 0x374a18u: goto label_374a18;
        case 0x374a1cu: goto label_374a1c;
        case 0x374a20u: goto label_374a20;
        case 0x374a24u: goto label_374a24;
        case 0x374a28u: goto label_374a28;
        case 0x374a2cu: goto label_374a2c;
        default: break;
    }

    ctx->pc = 0x3748c0u;

label_3748c0:
    // 0x3748c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3748c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3748c4:
    // 0x3748c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3748c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3748c8:
    // 0x3748c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3748c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3748cc:
    // 0x3748cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3748ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3748d0:
    // 0x3748d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3748d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3748d4:
    // 0x3748d4: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x3748d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3748d8:
    // 0x3748d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3748d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3748dc:
    // 0x3748dc: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x3748dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_3748e0:
    // 0x3748e0: 0x8c6201fc  lw          $v0, 0x1FC($v1)
    ctx->pc = 0x3748e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_3748e4:
    // 0x3748e4: 0x40f809  jalr        $v0
label_3748e8:
    if (ctx->pc == 0x3748E8u) {
        ctx->pc = 0x3748E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3748E4u;
        // 0x3748e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3748ECu;
        goto label_3748ec;
    }
    ctx->pc = 0x3748E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3748ECu);
        ctx->pc = 0x3748E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3748E4u;
        // 0x3748e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3748E4u, 0x3748ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3748ECu;
label_3748ec:
    // 0x3748ec: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
label_3748f0:
    if (ctx->pc == 0x3748F0u) {
        ctx->pc = 0x3748F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3748ECu;
        // 0x3748f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3748F4u;
        goto label_3748f4;
    }
    ctx->pc = 0x3748ECu;
    {
        const bool branch_taken_0x3748ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3748ec) {
            ctx->pc = 0x3748F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3748ECu;
            // 0x3748f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x3748F4u;
label_3748f4:
    // 0x3748f4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3748f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3748f8:
    // 0x3748f8: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x3748f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_3748fc:
    // 0x3748fc: 0x8c62021c  lw          $v0, 0x21C($v1)
    ctx->pc = 0x3748fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_374900:
    // 0x374900: 0x40f809  jalr        $v0
label_374904:
    if (ctx->pc == 0x374904u) {
        ctx->pc = 0x374904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374900u;
        // 0x374904: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374908u;
        goto label_374908;
    }
    ctx->pc = 0x374900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374908u);
        ctx->pc = 0x374904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374900u;
        // 0x374904: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374900u, 0x374908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374908u;
label_374908:
    // 0x374908: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_37490c:
    if (ctx->pc == 0x37490Cu) {
        ctx->pc = 0x37490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374908u;
        // 0x37490c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374910u;
        goto label_374910;
    }
    ctx->pc = 0x374908u;
    {
        const bool branch_taken_0x374908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374908) {
            ctx->pc = 0x37490Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374908u;
            // 0x37490c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374918u;
            goto label_374918;
        }
    }
    ctx->pc = 0x374910u;
label_374910:
    // 0x374910: 0x10000040  b           . + 4 + (0x40 << 2)
label_374914:
    if (ctx->pc == 0x374914u) {
        ctx->pc = 0x374914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374910u;
        // 0x374914: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374918u;
        goto label_374918;
    }
    ctx->pc = 0x374910u;
    {
        const bool branch_taken_0x374910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x374914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374910u;
        // 0x374914: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374910) {
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x374918u;
label_374918:
    // 0x374918: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x374918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_37491c:
    // 0x37491c: 0x8c620214  lw          $v0, 0x214($v1)
    ctx->pc = 0x37491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_374920:
    // 0x374920: 0x40f809  jalr        $v0
label_374924:
    if (ctx->pc == 0x374924u) {
        ctx->pc = 0x374924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374920u;
        // 0x374924: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374928u;
        goto label_374928;
    }
    ctx->pc = 0x374920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374928u);
        ctx->pc = 0x374924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374920u;
        // 0x374924: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374920u, 0x374928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374928u;
label_374928:
    // 0x374928: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
label_37492c:
    if (ctx->pc == 0x37492Cu) {
        ctx->pc = 0x37492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374928u;
        // 0x37492c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374930u;
        goto label_374930;
    }
    ctx->pc = 0x374928u;
    {
        const bool branch_taken_0x374928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x374928) {
            ctx->pc = 0x37492Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374928u;
            // 0x37492c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x374930u;
label_374930:
    // 0x374930: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x374930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_374934:
    // 0x374934: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x374934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_374938:
    // 0x374938: 0x8c62020c  lw          $v0, 0x20C($v1)
    ctx->pc = 0x374938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_37493c:
    // 0x37493c: 0x40f809  jalr        $v0
label_374940:
    if (ctx->pc == 0x374940u) {
        ctx->pc = 0x374940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37493Cu;
        // 0x374940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374944u;
        goto label_374944;
    }
    ctx->pc = 0x37493Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374944u);
        ctx->pc = 0x374940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37493Cu;
        // 0x374940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37493Cu, 0x374944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374944u;
label_374944:
    // 0x374944: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
label_374948:
    if (ctx->pc == 0x374948u) {
        ctx->pc = 0x374948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374944u;
        // 0x374948: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37494Cu;
        goto label_37494c;
    }
    ctx->pc = 0x374944u;
    {
        const bool branch_taken_0x374944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x374944) {
            ctx->pc = 0x374948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374944u;
            // 0x374948: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x37494Cu;
label_37494c:
    // 0x37494c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37494cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_374950:
    // 0x374950: 0x84640230  lh          $a0, 0x230($v1)
    ctx->pc = 0x374950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 560)));
label_374954:
    // 0x374954: 0x8c620234  lw          $v0, 0x234($v1)
    ctx->pc = 0x374954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 564)));
label_374958:
    // 0x374958: 0x40f809  jalr        $v0
label_37495c:
    if (ctx->pc == 0x37495Cu) {
        ctx->pc = 0x37495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374958u;
        // 0x37495c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374960u;
        goto label_374960;
    }
    ctx->pc = 0x374958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374960u);
        ctx->pc = 0x37495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374958u;
        // 0x37495c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374958u, 0x374960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374960u;
label_374960:
    // 0x374960: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_374964:
    if (ctx->pc == 0x374964u) {
        ctx->pc = 0x374964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374960u;
        // 0x374964: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374968u;
        goto label_374968;
    }
    ctx->pc = 0x374960u;
    {
        const bool branch_taken_0x374960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374960) {
            ctx->pc = 0x374964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374960u;
            // 0x374964: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374970u;
            goto label_374970;
        }
    }
    ctx->pc = 0x374968u;
label_374968:
    // 0x374968: 0x1000002a  b           . + 4 + (0x2A << 2)
label_37496c:
    if (ctx->pc == 0x37496Cu) {
        ctx->pc = 0x37496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374968u;
        // 0x37496c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374970u;
        goto label_374970;
    }
    ctx->pc = 0x374968u;
    {
        const bool branch_taken_0x374968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374968u;
        // 0x37496c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374968) {
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x374970u;
label_374970:
    // 0x374970: 0x84640238  lh          $a0, 0x238($v1)
    ctx->pc = 0x374970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 568)));
label_374974:
    // 0x374974: 0x8c62023c  lw          $v0, 0x23C($v1)
    ctx->pc = 0x374974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 572)));
label_374978:
    // 0x374978: 0x40f809  jalr        $v0
label_37497c:
    if (ctx->pc == 0x37497Cu) {
        ctx->pc = 0x37497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374978u;
        // 0x37497c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374980u;
        goto label_374980;
    }
    ctx->pc = 0x374978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374980u);
        ctx->pc = 0x37497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374978u;
        // 0x37497c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374978u, 0x374980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374980u;
label_374980:
    // 0x374980: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_374984:
    if (ctx->pc == 0x374984u) {
        ctx->pc = 0x374984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374980u;
        // 0x374984: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374988u;
        goto label_374988;
    }
    ctx->pc = 0x374980u;
    {
        const bool branch_taken_0x374980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x374980) {
            ctx->pc = 0x374984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374980u;
            // 0x374984: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374990u;
            goto label_374990;
        }
    }
    ctx->pc = 0x374988u;
label_374988:
    // 0x374988: 0x10000022  b           . + 4 + (0x22 << 2)
label_37498c:
    if (ctx->pc == 0x37498Cu) {
        ctx->pc = 0x37498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374988u;
        // 0x37498c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374990u;
        goto label_374990;
    }
    ctx->pc = 0x374988u;
    {
        const bool branch_taken_0x374988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374988u;
        // 0x37498c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374988) {
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x374990u;
label_374990:
    // 0x374990: 0x846401e0  lh          $a0, 0x1E0($v1)
    ctx->pc = 0x374990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 480)));
label_374994:
    // 0x374994: 0x8c6201e4  lw          $v0, 0x1E4($v1)
    ctx->pc = 0x374994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 484)));
label_374998:
    // 0x374998: 0x40f809  jalr        $v0
label_37499c:
    if (ctx->pc == 0x37499Cu) {
        ctx->pc = 0x37499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374998u;
        // 0x37499c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749A0u;
        goto label_3749a0;
    }
    ctx->pc = 0x374998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3749A0u);
        ctx->pc = 0x37499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374998u;
        // 0x37499c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374998u, 0x3749A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3749A0u;
label_3749a0:
    // 0x3749a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3749a4:
    if (ctx->pc == 0x3749A4u) {
        ctx->pc = 0x3749A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749A0u;
        // 0x3749a4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749A8u;
        goto label_3749a8;
    }
    ctx->pc = 0x3749A0u;
    {
        const bool branch_taken_0x3749a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3749a0) {
            ctx->pc = 0x3749A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3749A0u;
            // 0x3749a4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3749B0u;
            goto label_3749b0;
        }
    }
    ctx->pc = 0x3749A8u;
label_3749a8:
    // 0x3749a8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3749ac:
    if (ctx->pc == 0x3749ACu) {
        ctx->pc = 0x3749ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749A8u;
        // 0x3749ac: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749B0u;
        goto label_3749b0;
    }
    ctx->pc = 0x3749A8u;
    {
        const bool branch_taken_0x3749a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3749ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749A8u;
        // 0x3749ac: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3749a8) {
            ctx->pc = 0x374A14u;
            goto label_374a14;
        }
    }
    ctx->pc = 0x3749B0u;
label_3749b0:
    // 0x3749b0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3749b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3749b4:
    // 0x3749b4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3749b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3749b8:
    // 0x3749b8: 0x40f809  jalr        $v0
label_3749bc:
    if (ctx->pc == 0x3749BCu) {
        ctx->pc = 0x3749BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749B8u;
        // 0x3749bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749C0u;
        goto label_3749c0;
    }
    ctx->pc = 0x3749B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3749C0u);
        ctx->pc = 0x3749BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749B8u;
        // 0x3749bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3749B8u, 0x3749C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3749C0u;
label_3749c0:
    // 0x3749c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3749c4:
    if (ctx->pc == 0x3749C4u) {
        ctx->pc = 0x3749C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749C0u;
        // 0x3749c4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749C8u;
        goto label_3749c8;
    }
    ctx->pc = 0x3749C0u;
    {
        const bool branch_taken_0x3749c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3749C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749C0u;
        // 0x3749c4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3749c0) {
            ctx->pc = 0x3749FCu;
            goto label_3749fc;
        }
    }
    ctx->pc = 0x3749C8u;
label_3749c8:
    // 0x3749c8: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3749c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3749cc:
    // 0x3749cc: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x3749ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3749d0:
    // 0x3749d0: 0x40f809  jalr        $v0
label_3749d4:
    if (ctx->pc == 0x3749D4u) {
        ctx->pc = 0x3749D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749D0u;
        // 0x3749d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749D8u;
        goto label_3749d8;
    }
    ctx->pc = 0x3749D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3749D8u);
        ctx->pc = 0x3749D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749D0u;
        // 0x3749d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3749D0u, 0x3749D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3749D8u;
label_3749d8:
    // 0x3749d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3749dc:
    if (ctx->pc == 0x3749DCu) {
        ctx->pc = 0x3749DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749D8u;
        // 0x3749dc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749E0u;
        goto label_3749e0;
    }
    ctx->pc = 0x3749D8u;
    {
        const bool branch_taken_0x3749d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3749DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749D8u;
        // 0x3749dc: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3749d8) {
            ctx->pc = 0x3749FCu;
            goto label_3749fc;
        }
    }
    ctx->pc = 0x3749E0u;
label_3749e0:
    // 0x3749e0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3749e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3749e4:
    // 0x3749e4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3749e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3749e8:
    // 0x3749e8: 0x40f809  jalr        $v0
label_3749ec:
    if (ctx->pc == 0x3749ECu) {
        ctx->pc = 0x3749ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749E8u;
        // 0x3749ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749F0u;
        goto label_3749f0;
    }
    ctx->pc = 0x3749E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3749F0u);
        ctx->pc = 0x3749ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749E8u;
        // 0x3749ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3749E8u, 0x3749F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3749F0u;
label_3749f0:
    // 0x3749f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3749f4:
    if (ctx->pc == 0x3749F4u) {
        ctx->pc = 0x3749F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749F0u;
        // 0x3749f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3749F8u;
        goto label_3749f8;
    }
    ctx->pc = 0x3749F0u;
    {
        const bool branch_taken_0x3749f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3749F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3749F0u;
        // 0x3749f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3749f0) {
            ctx->pc = 0x374A18u;
            goto label_374a18;
        }
    }
    ctx->pc = 0x3749F8u;
label_3749f8:
    // 0x3749f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3749f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3749fc:
    // 0x3749fc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3749fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_374a00:
    // 0x374a00: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x374a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_374a04:
    // 0x374a04: 0x40f809  jalr        $v0
label_374a08:
    if (ctx->pc == 0x374A08u) {
        ctx->pc = 0x374A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374A04u;
        // 0x374a08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374A0Cu;
        goto label_374a0c;
    }
    ctx->pc = 0x374A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374A0Cu);
        ctx->pc = 0x374A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374A04u;
        // 0x374a08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374A04u, 0x374A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374A0Cu;
label_374a0c:
    // 0x374a0c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x374a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_374a10:
    // 0x374a10: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x374a10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_374a14:
    // 0x374a14: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x374a14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_374a18:
    // 0x374a18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x374a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_374a1c:
    // 0x374a1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x374a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_374a20:
    // 0x374a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_374a24:
    // 0x374a24: 0x3e00008  jr          $ra
label_374a28:
    if (ctx->pc == 0x374A28u) {
        ctx->pc = 0x374A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374A24u;
        // 0x374a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374A2Cu;
        goto label_374a2c;
    }
    ctx->pc = 0x374A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374A24u;
        // 0x374a28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374A2Cu;
label_374a2c:
    // 0x374a2c: 0x0  nop
    ctx->pc = 0x374a2cu;
    // NOP
}
