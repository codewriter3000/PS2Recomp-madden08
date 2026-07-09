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

// Function: sub_007211B0
// Address: 0x7211b0 - 0x721730
void sub_007211B0_0x7211b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007211B0_0x7211b0");
#endif

    switch (ctx->pc) {
        case 0x7211ccu: goto label_7211cc;
        case 0x7211d4u: goto label_7211d4;
        case 0x721274u: goto label_721274;
        case 0x72127cu: goto label_72127c;
        case 0x72128cu: goto label_72128c;
        case 0x7212a8u: goto label_7212a8;
        case 0x7212c4u: goto label_7212c4;
        case 0x7212ccu: goto label_7212cc;
        case 0x7212dcu: goto label_7212dc;
        case 0x7212e4u: goto label_7212e4;
        case 0x7212f0u: goto label_7212f0;
        case 0x721300u: goto label_721300;
        case 0x721308u: goto label_721308;
        case 0x721320u: goto label_721320;
        case 0x721328u: goto label_721328;
        case 0x72133cu: goto label_72133c;
        case 0x721348u: goto label_721348;
        case 0x721354u: goto label_721354;
        case 0x72136cu: goto label_72136c;
        case 0x72137cu: goto label_72137c;
        case 0x721394u: goto label_721394;
        case 0x7213d8u: goto label_7213d8;
        case 0x721408u: goto label_721408;
        case 0x721448u: goto label_721448;
        case 0x721478u: goto label_721478;
        case 0x721484u: goto label_721484;
        case 0x7214a0u: goto label_7214a0;
        case 0x7214b0u: goto label_7214b0;
        case 0x7214c8u: goto label_7214c8;
        case 0x7214d0u: goto label_7214d0;
        case 0x7214e0u: goto label_7214e0;
        case 0x7214ecu: goto label_7214ec;
        case 0x7214fcu: goto label_7214fc;
        case 0x721514u: goto label_721514;
        case 0x721528u: goto label_721528;
        case 0x721530u: goto label_721530;
        case 0x721540u: goto label_721540;
        case 0x721550u: goto label_721550;
        case 0x72155cu: goto label_72155c;
        case 0x72156cu: goto label_72156c;
        case 0x72157cu: goto label_72157c;
        case 0x721584u: goto label_721584;
        case 0x721594u: goto label_721594;
        case 0x7215c0u: goto label_7215c0;
        case 0x7215d0u: goto label_7215d0;
        case 0x7215e0u: goto label_7215e0;
        case 0x7215e8u: goto label_7215e8;
        case 0x7216c0u: goto label_7216c0;
        case 0x7216d4u: goto label_7216d4;
        case 0x7216f0u: goto label_7216f0;
        default: break;
    }

    ctx->pc = 0x7211b0u;

label_7211b0:
    // 0x7211b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7211b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7211b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7211b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7211b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7211b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7211bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7211bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7211c0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x7211c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7211c4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x7211C4u;
    SET_GPR_U32(ctx, 31, 0x7211CCu);
    ctx->pc = 0x7211C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7211C4u;
    // 0x7211c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x7211C4u, 0x7211CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7211CCu;
label_7211cc:
    // 0x7211cc: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x7211CCu;
    SET_GPR_U32(ctx, 31, 0x7211D4u);
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x7211CCu, 0x7211D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7211D4u;
label_7211d4:
    // 0x7211d4: 0x544000f0  bnel        $v0, $zero, . + 4 + (0xF0 << 2)
    ctx->pc = 0x7211D4u;
    {
        const bool branch_taken_0x7211d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7211d4) {
            ctx->pc = 0x7211D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7211D4u;
            // 0x7211d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x7211DCu;
    // 0x7211dc: 0x3203fe00  andi        $v1, $s0, 0xFE00
    ctx->pc = 0x7211dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65024);
    // 0x7211e0: 0x24026000  addiu       $v0, $zero, 0x6000
    ctx->pc = 0x7211e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    // 0x7211e4: 0x1062005d  beq         $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x7211E4u;
    {
        const bool branch_taken_0x7211e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7211E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7211E4u;
        // 0x7211e8: 0x2c626001  sltiu       $v0, $v1, 0x6001 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24577) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7211e4) {
            ctx->pc = 0x72135Cu;
            goto label_72135c;
        }
    }
    ctx->pc = 0x7211ECu;
    // 0x7211ec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7211ECu;
    {
        const bool branch_taken_0x7211ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7211F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7211ECu;
        // 0x7211f0: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7211ec) {
            ctx->pc = 0x721224u;
            goto label_721224;
        }
    }
    ctx->pc = 0x7211F4u;
    // 0x7211f4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7211F4u;
    {
        const bool branch_taken_0x7211f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7211F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7211F4u;
        // 0x7211f8: 0x2c622001  sltiu       $v0, $v1, 0x2001 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8193) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7211f4) {
            ctx->pc = 0x721264u;
            goto label_721264;
        }
    }
    ctx->pc = 0x7211FCu;
    // 0x7211fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7211FCu;
    {
        const bool branch_taken_0x7211fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x721200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7211FCu;
        // 0x721200: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7211fc) {
            ctx->pc = 0x721214u;
            goto label_721214;
        }
    }
    ctx->pc = 0x721204u;
    // 0x721204: 0x106000ac  beqz        $v1, . + 4 + (0xAC << 2)
    ctx->pc = 0x721204u;
    {
        const bool branch_taken_0x721204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x721208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721204u;
        // 0x721208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721204) {
            ctx->pc = 0x7214B8u;
            goto label_7214b8;
        }
    }
    ctx->pc = 0x72120Cu;
    // 0x72120c: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x72120Cu;
    {
        const bool branch_taken_0x72120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72120Cu;
        // 0x721210: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72120c) {
            ctx->pc = 0x721574u;
            goto label_721574;
        }
    }
    ctx->pc = 0x721214u;
label_721214:
    // 0x721214: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x721214u;
    {
        const bool branch_taken_0x721214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x721218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721214u;
        // 0x721218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721214) {
            ctx->pc = 0x721294u;
            goto label_721294;
        }
    }
    ctx->pc = 0x72121Cu;
    // 0x72121c: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x72121Cu;
    {
        const bool branch_taken_0x72121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72121Cu;
        // 0x721220: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72121c) {
            ctx->pc = 0x721574u;
            goto label_721574;
        }
    }
    ctx->pc = 0x721224u;
label_721224:
    // 0x721224: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x721224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x721228: 0x106200b6  beq         $v1, $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x721228u;
    {
        const bool branch_taken_0x721228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721228u;
        // 0x72122c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x721228) {
            ctx->pc = 0x721504u;
            goto label_721504;
        }
    }
    ctx->pc = 0x721230u;
    // 0x721230: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x721230u;
    {
        const bool branch_taken_0x721230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721230u;
        // 0x721234: 0x3402c000  ori         $v0, $zero, 0xC000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
        ctx->in_delay_slot = false;
        if (branch_taken_0x721230) {
            ctx->pc = 0x72124Cu;
            goto label_72124c;
        }
    }
    ctx->pc = 0x721238u;
    // 0x721238: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x721238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x72123c: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x72123Cu;
    {
        const bool branch_taken_0x72123c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x721240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72123Cu;
        // 0x721240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72123c) {
            ctx->pc = 0x7214B8u;
            goto label_7214b8;
        }
    }
    ctx->pc = 0x721244u;
    // 0x721244: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x721244u;
    {
        const bool branch_taken_0x721244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721244u;
        // 0x721248: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721244) {
            ctx->pc = 0x721574u;
            goto label_721574;
        }
    }
    ctx->pc = 0x72124Cu;
label_72124c:
    // 0x72124c: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x72124Cu;
    {
        const bool branch_taken_0x72124c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x721250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72124Cu;
        // 0x721250: 0x3402e000  ori         $v0, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72124c) {
            ctx->pc = 0x721374u;
            goto label_721374;
        }
    }
    ctx->pc = 0x721254u;
    // 0x721254: 0x106200b1  beq         $v1, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x721254u;
    {
        const bool branch_taken_0x721254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x721258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721254u;
        // 0x721258: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721254) {
            ctx->pc = 0x72151Cu;
            goto label_72151c;
        }
    }
    ctx->pc = 0x72125Cu;
    // 0x72125c: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x72125Cu;
    {
        const bool branch_taken_0x72125c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72125Cu;
        // 0x721260: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72125c) {
            ctx->pc = 0x721574u;
            goto label_721574;
        }
    }
    ctx->pc = 0x721264u;
label_721264:
    // 0x721264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721268: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x721268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x72126c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x72126Cu;
    SET_GPR_U32(ctx, 31, 0x721274u);
    ctx->pc = 0x721270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72126Cu;
    // 0x721270: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x72126Cu, 0x721274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721274u;
label_721274:
    // 0x721274: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721274u;
    SET_GPR_U32(ctx, 31, 0x72127Cu);
    ctx->pc = 0x721278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721274u;
    // 0x721278: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721274u, 0x72127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72127Cu;
label_72127c:
    // 0x72127c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72127cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721280: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721284: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x721284u;
    SET_GPR_U32(ctx, 31, 0x72128Cu);
    ctx->pc = 0x721288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721284u;
    // 0x721288: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x721284u, 0x72128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72128Cu;
label_72128c:
    // 0x72128c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x72128Cu;
    {
        const bool branch_taken_0x72128c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72128Cu;
        // 0x721290: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72128c) {
            ctx->pc = 0x721340u;
            goto label_721340;
        }
    }
    ctx->pc = 0x721294u;
label_721294:
    // 0x721294: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x721294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x721298: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x721298u;
    {
        const bool branch_taken_0x721298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721298u;
        // 0x72129c: 0x24060065  addiu       $a2, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721298) {
            ctx->pc = 0x721318u;
            goto label_721318;
        }
    }
    ctx->pc = 0x7212A0u;
    // 0x7212a0: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x7212A0u;
    SET_GPR_U32(ctx, 31, 0x7212A8u);
    ctx->pc = 0x7212A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212A0u;
    // 0x7212a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x7212A0u, 0x7212A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7212A8u;
label_7212a8:
    // 0x7212a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7212a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7212ac: 0x144300ba  bne         $v0, $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x7212ACu;
    {
        const bool branch_taken_0x7212ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7212B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7212ACu;
        // 0x7212b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7212ac) {
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x7212B4u;
    // 0x7212b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7212b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7212b8: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x7212b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x7212bc: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7212BCu;
    SET_GPR_U32(ctx, 31, 0x7212C4u);
    ctx->pc = 0x7212C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212BCu;
    // 0x7212c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7212BCu, 0x7212C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7212C4u;
label_7212c4:
    // 0x7212c4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7212C4u;
    SET_GPR_U32(ctx, 31, 0x7212CCu);
    ctx->pc = 0x7212C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212C4u;
    // 0x7212c8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7212C4u, 0x7212CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7212CCu;
label_7212cc:
    // 0x7212cc: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x7212ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7212d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7212d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7212d4: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x7212D4u;
    SET_GPR_U32(ctx, 31, 0x7212DCu);
    ctx->pc = 0x7212D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212D4u;
    // 0x7212d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x7212D4u, 0x7212DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7212DCu;
label_7212dc:
    // 0x7212dc: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7212DCu;
    SET_GPR_U32(ctx, 31, 0x7212E4u);
    ctx->pc = 0x7212E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212DCu;
    // 0x7212e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7212DCu, 0x7212E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7212E4u;
label_7212e4:
    // 0x7212e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7212e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7212e8: 0xc1f73ba  jal         func_7DCEE8
    ctx->pc = 0x7212E8u;
    SET_GPR_U32(ctx, 31, 0x7212F0u);
    ctx->pc = 0x7212ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212E8u;
    // 0x7212ec: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCEE8u, 0x7212E8u, 0x7212F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7212F0u;
label_7212f0:
    // 0x7212f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7212f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7212f4: 0x24060065  addiu       $a2, $zero, 0x65
    ctx->pc = 0x7212f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x7212f8: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7212F8u;
    SET_GPR_U32(ctx, 31, 0x721300u);
    ctx->pc = 0x7212FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7212F8u;
    // 0x7212fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7212F8u, 0x721300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721300u;
label_721300:
    // 0x721300: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721300u;
    SET_GPR_U32(ctx, 31, 0x721308u);
    ctx->pc = 0x721304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721300u;
    // 0x721304: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721300u, 0x721308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721308u;
label_721308:
    // 0x721308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x721308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72130c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72130cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721310: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x721310u;
    {
        const bool branch_taken_0x721310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721310u;
        // 0x721314: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721310) {
            ctx->pc = 0x721334u;
            goto label_721334;
        }
    }
    ctx->pc = 0x721318u;
label_721318:
    // 0x721318: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721318u;
    SET_GPR_U32(ctx, 31, 0x721320u);
    ctx->pc = 0x72131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721318u;
    // 0x72131c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721318u, 0x721320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721320u;
label_721320:
    // 0x721320: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721320u;
    SET_GPR_U32(ctx, 31, 0x721328u);
    ctx->pc = 0x721324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721320u;
    // 0x721324: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721320u, 0x721328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721328u;
label_721328:
    // 0x721328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x721328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72132c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72132cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721330: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x721330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_721334:
    // 0x721334: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x721334u;
    SET_GPR_U32(ctx, 31, 0x72133Cu);
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x721334u, 0x72133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72133Cu;
label_72133c:
    // 0x72133c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x72133cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_721340:
    // 0x721340: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721340u;
    SET_GPR_U32(ctx, 31, 0x721348u);
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721340u, 0x721348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721348u;
label_721348:
    // 0x721348: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x721348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72134c: 0xc1f73ba  jal         func_7DCEE8
    ctx->pc = 0x72134Cu;
    SET_GPR_U32(ctx, 31, 0x721354u);
    ctx->pc = 0x721350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72134Cu;
    // 0x721350: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCEE8u, 0x72134Cu, 0x721354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721354u;
label_721354:
    // 0x721354: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x721354u;
    {
        const bool branch_taken_0x721354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721354u;
        // 0x721358: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721354) {
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x72135Cu;
label_72135c:
    // 0x72135c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x72135cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x721360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721364: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721364u;
    SET_GPR_U32(ctx, 31, 0x72136Cu);
    ctx->pc = 0x721368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721364u;
    // 0x721368: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721364u, 0x72136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72136Cu;
label_72136c:
    // 0x72136c: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x72136Cu;
    {
        const bool branch_taken_0x72136c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72136Cu;
        // 0x721370: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72136c) {
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x721374u;
label_721374:
    // 0x721374: 0xc1c57d6  jal         func_715F58
    ctx->pc = 0x721374u;
    SET_GPR_U32(ctx, 31, 0x72137Cu);
    ctx->pc = 0x721378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721374u;
    // 0x721378: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F58u, 0x721374u, 0x72137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72137Cu;
label_72137c:
    // 0x72137c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72137Cu;
    {
        const bool branch_taken_0x72137c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72137Cu;
        // 0x721380: 0x3402c002  ori         $v0, $zero, 0xC002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49154);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72137c) {
            ctx->pc = 0x72139Cu;
            goto label_72139c;
        }
    }
    ctx->pc = 0x721384u;
    // 0x721384: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x721384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x721388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72138c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x72138Cu;
    SET_GPR_U32(ctx, 31, 0x721394u);
    ctx->pc = 0x721390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72138Cu;
    // 0x721390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x72138Cu, 0x721394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721394u;
label_721394:
    // 0x721394: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x721394u;
    {
        const bool branch_taken_0x721394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721394u;
        // 0x721398: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721394) {
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x72139Cu;
label_72139c:
    // 0x72139c: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x72139Cu;
    {
        const bool branch_taken_0x72139c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7213A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72139Cu;
        // 0x7213a0: 0x8f83cc54  lw          $v1, -0x33AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72139c) {
            ctx->pc = 0x721410u;
            goto label_721410;
        }
    }
    ctx->pc = 0x7213A4u;
    // 0x7213a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7213a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7213a8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7213A8u;
    {
        const bool branch_taken_0x7213a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7213ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7213A8u;
        // 0x7213ac: 0x8f83cc3c  lw          $v1, -0x33C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7213a8) {
            ctx->pc = 0x7213E0u;
            goto label_7213e0;
        }
    }
    ctx->pc = 0x7213B0u;
    // 0x7213b0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7213b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7213b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7213b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7213b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7213B8u;
    {
        const bool branch_taken_0x7213b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7213b8) {
            ctx->pc = 0x7213BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7213B8u;
            // 0x7213bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7213C0u;
            goto label_7213c0;
        }
    }
    ctx->pc = 0x7213C0u;
label_7213c0:
    // 0x7213c0: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x7213c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x7213c4: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x7213c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7213c8: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x7213c8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x7213cc: 0x3012  mflo        $a2
    ctx->pc = 0x7213ccu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x7213d0: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7213D0u;
    SET_GPR_U32(ctx, 31, 0x7213D8u);
    ctx->pc = 0x7213D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7213D0u;
    // 0x7213d4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7213D0u, 0x7213D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7213D8u;
label_7213d8:
    // 0x7213d8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x7213D8u;
    {
        const bool branch_taken_0x7213d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7213DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7213D8u;
        // 0x7213dc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7213d8) {
            ctx->pc = 0x7214E4u;
            goto label_7214e4;
        }
    }
    ctx->pc = 0x7213E0u;
label_7213e0:
    // 0x7213e0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7213e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7213e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7213e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7213e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7213E8u;
    {
        const bool branch_taken_0x7213e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7213e8) {
            ctx->pc = 0x7213ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7213E8u;
            // 0x7213ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7213F0u;
            goto label_7213f0;
        }
    }
    ctx->pc = 0x7213F0u;
label_7213f0:
    // 0x7213f0: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x7213f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x7213f4: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x7213f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7213f8: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x7213f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x7213fc: 0x3012  mflo        $a2
    ctx->pc = 0x7213fcu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x721400: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721400u;
    SET_GPR_U32(ctx, 31, 0x721408u);
    ctx->pc = 0x721404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721400u;
    // 0x721404: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721400u, 0x721408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721408u;
label_721408:
    // 0x721408: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x721408u;
    {
        const bool branch_taken_0x721408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721408u;
        // 0x72140c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721408) {
            ctx->pc = 0x7214E4u;
            goto label_7214e4;
        }
    }
    ctx->pc = 0x721410u;
label_721410:
    // 0x721410: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x721410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x721414: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x721414u;
    {
        const bool branch_taken_0x721414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x721418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721414u;
        // 0x721418: 0x8f83cc44  lw          $v1, -0x33BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954052)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721414) {
            ctx->pc = 0x721450u;
            goto label_721450;
        }
    }
    ctx->pc = 0x72141Cu;
    // 0x72141c: 0x8f83cc40  lw          $v1, -0x33C0($gp)
    ctx->pc = 0x72141cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954048)));
    // 0x721420: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x721420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x721424: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x721424u;
    {
        const bool branch_taken_0x721424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x721424) {
            ctx->pc = 0x721428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x721424u;
            // 0x721428: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72142Cu;
            goto label_72142c;
        }
    }
    ctx->pc = 0x72142Cu;
label_72142c:
    // 0x72142c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x72142cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x721430: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x721430u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x721434: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x721434u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x721438: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x721438u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x72143c: 0x3012  mflo        $a2
    ctx->pc = 0x72143cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x721440: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721440u;
    SET_GPR_U32(ctx, 31, 0x721448u);
    ctx->pc = 0x721444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721440u;
    // 0x721444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721440u, 0x721448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721448u;
label_721448:
    // 0x721448: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x721448u;
    {
        const bool branch_taken_0x721448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721448u;
        // 0x72144c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721448) {
            ctx->pc = 0x72147Cu;
            goto label_72147c;
        }
    }
    ctx->pc = 0x721450u;
label_721450:
    // 0x721450: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x721450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x721454: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x721454u;
    {
        const bool branch_taken_0x721454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x721454) {
            ctx->pc = 0x721458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x721454u;
            // 0x721458: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72145Cu;
            goto label_72145c;
        }
    }
    ctx->pc = 0x72145Cu;
label_72145c:
    // 0x72145c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x72145cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x721460: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x721460u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x721464: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x721464u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x721468: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x721468u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x72146c: 0x3012  mflo        $a2
    ctx->pc = 0x72146cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x721470: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721470u;
    SET_GPR_U32(ctx, 31, 0x721478u);
    ctx->pc = 0x721474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721470u;
    // 0x721474: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721470u, 0x721478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721478u;
label_721478:
    // 0x721478: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x721478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_72147c:
    // 0x72147c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x72147Cu;
    SET_GPR_U32(ctx, 31, 0x721484u);
    ctx->pc = 0x721480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72147Cu;
    // 0x721480: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x72147Cu, 0x721484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721484u;
label_721484:
    // 0x721484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x721484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721488: 0x2a024000  slti        $v0, $s0, 0x4000
    ctx->pc = 0x721488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x72148c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72148Cu;
    {
        const bool branch_taken_0x72148c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72148Cu;
        // 0x721490: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72148c) {
            ctx->pc = 0x721498u;
            goto label_721498;
        }
    }
    ctx->pc = 0x721494u;
    // 0x721494: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x721494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_721498:
    // 0x721498: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721498u;
    SET_GPR_U32(ctx, 31, 0x7214A0u);
    ctx->pc = 0x72149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721498u;
    // 0x72149c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721498u, 0x7214A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214A0u;
label_7214a0:
    // 0x7214a0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x7214a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x7214a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7214a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7214a8: 0xc1f72c8  jal         func_7DCB20
    ctx->pc = 0x7214A8u;
    SET_GPR_U32(ctx, 31, 0x7214B0u);
    ctx->pc = 0x7214ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7214A8u;
    // 0x7214ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCB20u, 0x7214A8u, 0x7214B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214B0u;
label_7214b0:
    // 0x7214b0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7214B0u;
    {
        const bool branch_taken_0x7214b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7214B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7214B0u;
        // 0x7214b4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7214b0) {
            ctx->pc = 0x721554u;
            goto label_721554;
        }
    }
    ctx->pc = 0x7214B8u;
label_7214b8:
    // 0x7214b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7214b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7214bc: 0x2406006e  addiu       $a2, $zero, 0x6E
    ctx->pc = 0x7214bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x7214c0: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7214C0u;
    SET_GPR_U32(ctx, 31, 0x7214C8u);
    ctx->pc = 0x7214C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7214C0u;
    // 0x7214c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7214C0u, 0x7214C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214C8u;
label_7214c8:
    // 0x7214c8: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7214C8u;
    SET_GPR_U32(ctx, 31, 0x7214D0u);
    ctx->pc = 0x7214CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7214C8u;
    // 0x7214cc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7214C8u, 0x7214D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214D0u;
label_7214d0:
    // 0x7214d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7214d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7214d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7214d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7214d8: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x7214D8u;
    SET_GPR_U32(ctx, 31, 0x7214E0u);
    ctx->pc = 0x7214DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7214D8u;
    // 0x7214dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x7214D8u, 0x7214E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214E0u;
label_7214e0:
    // 0x7214e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7214e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7214e4:
    // 0x7214e4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7214E4u;
    SET_GPR_U32(ctx, 31, 0x7214ECu);
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7214E4u, 0x7214ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214ECu;
label_7214ec:
    // 0x7214ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7214ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7214f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7214f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7214f4: 0xc1f72c8  jal         func_7DCB20
    ctx->pc = 0x7214F4u;
    SET_GPR_U32(ctx, 31, 0x7214FCu);
    ctx->pc = 0x7214F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7214F4u;
    // 0x7214f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCB20u, 0x7214F4u, 0x7214FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7214FCu;
label_7214fc:
    // 0x7214fc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x7214FCu;
    {
        const bool branch_taken_0x7214fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7214FCu;
        // 0x721500: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7214fc) {
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x721504u;
label_721504:
    // 0x721504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721508: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x721508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72150c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x72150Cu;
    SET_GPR_U32(ctx, 31, 0x721514u);
    ctx->pc = 0x721510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72150Cu;
    // 0x721510: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x72150Cu, 0x721514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721514u;
label_721514:
    // 0x721514: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x721514u;
    {
        const bool branch_taken_0x721514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721514u;
        // 0x721518: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721514) {
            ctx->pc = 0x721554u;
            goto label_721554;
        }
    }
    ctx->pc = 0x72151Cu;
label_72151c:
    // 0x72151c: 0x2406006b  addiu       $a2, $zero, 0x6B
    ctx->pc = 0x72151cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x721520: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721520u;
    SET_GPR_U32(ctx, 31, 0x721528u);
    ctx->pc = 0x721524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721520u;
    // 0x721524: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721520u, 0x721528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721528u;
label_721528:
    // 0x721528: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721528u;
    SET_GPR_U32(ctx, 31, 0x721530u);
    ctx->pc = 0x72152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721528u;
    // 0x72152c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721528u, 0x721530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721530u;
label_721530:
    // 0x721530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x721530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x721534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721538: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x721538u;
    SET_GPR_U32(ctx, 31, 0x721540u);
    ctx->pc = 0x72153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721538u;
    // 0x72153c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x721538u, 0x721540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721540u;
label_721540:
    // 0x721540: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x721540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x721544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x721544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721548: 0xc1f72c8  jal         func_7DCB20
    ctx->pc = 0x721548u;
    SET_GPR_U32(ctx, 31, 0x721550u);
    ctx->pc = 0x72154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721548u;
    // 0x72154c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCB20u, 0x721548u, 0x721550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721550u;
label_721550:
    // 0x721550: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x721550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_721554:
    // 0x721554: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x721554u;
    SET_GPR_U32(ctx, 31, 0x72155Cu);
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x721554u, 0x72155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72155Cu;
label_72155c:
    // 0x72155c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72155cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721564: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x721564u;
    SET_GPR_U32(ctx, 31, 0x72156Cu);
    ctx->pc = 0x721568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721564u;
    // 0x721568: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x721564u, 0x72156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72156Cu;
label_72156c:
    // 0x72156c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72156Cu;
    {
        const bool branch_taken_0x72156c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72156Cu;
        // 0x721570: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72156c) {
            ctx->pc = 0x721598u;
            goto label_721598;
        }
    }
    ctx->pc = 0x721574u;
label_721574:
    // 0x721574: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x721574u;
    SET_GPR_U32(ctx, 31, 0x72157Cu);
    ctx->pc = 0x721578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721574u;
    // 0x721578: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x721574u, 0x72157Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72157Cu;
label_72157c:
    // 0x72157c: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x72157Cu;
    SET_GPR_U32(ctx, 31, 0x721584u);
    ctx->pc = 0x721580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72157Cu;
    // 0x721580: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x72157Cu, 0x721584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721584u;
label_721584:
    // 0x721584: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x721584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x721588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72158c: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x72158Cu;
    SET_GPR_U32(ctx, 31, 0x721594u);
    ctx->pc = 0x721590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72158Cu;
    // 0x721590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x72158Cu, 0x721594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721594u;
label_721594:
    // 0x721594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x721594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_721598:
    // 0x721598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x721598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72159c: 0x3e00008  jr          $ra
    ctx->pc = 0x72159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7215A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72159Cu;
        // 0x7215a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7215A4u;
    // 0x7215a4: 0x0  nop
    ctx->pc = 0x7215a4u;
    // NOP
    // 0x7215a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7215a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7215ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7215acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7215b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7215b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7215b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7215b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7215b8: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x7215B8u;
    SET_GPR_U32(ctx, 31, 0x7215C0u);
    ctx->pc = 0x7215BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7215B8u;
    // 0x7215bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x7215B8u, 0x7215C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215C0u;
label_7215c0:
    // 0x7215c0: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7215C0u;
    {
        const bool branch_taken_0x7215c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7215C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7215C0u;
        // 0x7215c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7215c0) {
            ctx->pc = 0x721718u;
            goto label_721718;
        }
    }
    ctx->pc = 0x7215C8u;
    // 0x7215c8: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x7215C8u;
    SET_GPR_U32(ctx, 31, 0x7215D0u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x7215C8u, 0x7215D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215D0u;
label_7215d0:
    // 0x7215d0: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x7215D0u;
    {
        const bool branch_taken_0x7215d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7215D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7215D0u;
        // 0x7215d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7215d0) {
            ctx->pc = 0x721718u;
            goto label_721718;
        }
    }
    ctx->pc = 0x7215D8u;
    // 0x7215d8: 0xc1cf494  jal         func_73D250
    ctx->pc = 0x7215D8u;
    SET_GPR_U32(ctx, 31, 0x7215E0u);
    ctx->pc = 0x7215DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7215D8u;
    // 0x7215dc: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D250u, 0x7215D8u, 0x7215E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215E0u;
label_7215e0:
    // 0x7215e0: 0xc1c846c  jal         func_7211B0
    ctx->pc = 0x7215E0u;
    SET_GPR_U32(ctx, 31, 0x7215E8u);
    ctx->pc = 0x7215E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7215E0u;
    // 0x7215e4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7211B0u;
    goto label_7211b0;
    ctx->pc = 0x7215E8u;
label_7215e8:
    // 0x7215e8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7215e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7215ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7215ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7215f0: 0x24468c00  addiu       $a2, $v0, -0x7400
    ctx->pc = 0x7215f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x7215f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7215f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7215f8: 0x8ca52c64  lw          $a1, 0x2C64($a1)
    ctx->pc = 0x7215f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C64u));
    // 0x7215fc: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7215fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938C08u));
    // 0x721600: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x721600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721604: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x721604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x721608: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x721608u;
    {
        const bool branch_taken_0x721608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721608u;
        // 0x72160c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721608) {
            ctx->pc = 0x721630u;
            goto label_721630;
        }
    }
    ctx->pc = 0x721610u;
    // 0x721610: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x721610u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x721614: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x721614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x721618: 0x24638c40  addiu       $v1, $v1, -0x73C0
    ctx->pc = 0x721618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937664));
    // 0x72161c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x72161cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x721620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x721620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x721624: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x721624u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x721628: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x721628u;
    {
        const bool branch_taken_0x721628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721628u;
        // 0x72162c: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721628) {
            ctx->pc = 0x7216B8u;
            goto label_7216b8;
        }
    }
    ctx->pc = 0x721630u;
label_721630:
    // 0x721630: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x721630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x721634: 0x8c632c50  lw          $v1, 0x2C50($v1)
    ctx->pc = 0x721634u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912C50u));
    // 0x721638: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x721638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72163c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x72163Cu;
    {
        const bool branch_taken_0x72163c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72163c) {
            ctx->pc = 0x721640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72163Cu;
            // 0x721640: 0x8f8354e8  lw          $v1, 0x54E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721670u;
            goto label_721670;
        }
    }
    ctx->pc = 0x721644u;
    // 0x721644: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x721644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x721648: 0x8c422c54  lw          $v0, 0x2C54($v0)
    ctx->pc = 0x721648u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C54u));
    // 0x72164c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x72164cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x721650: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x721650u;
    {
        const bool branch_taken_0x721650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x721650) {
            ctx->pc = 0x721654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x721650u;
            // 0x721654: 0x8f8354e8  lw          $v1, 0x54E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721670u;
            goto label_721670;
        }
    }
    ctx->pc = 0x721658u;
    // 0x721658: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x721658u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x72165c: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x72165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x721660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x721660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x721664: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x721664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x721668: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x721668u;
    {
        const bool branch_taken_0x721668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721668u;
        // 0x72166c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721668) {
            ctx->pc = 0x7216B8u;
            goto label_7216b8;
        }
    }
    ctx->pc = 0x721670u;
label_721670:
    // 0x721670: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x721670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x721674: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x721674u;
    {
        const bool branch_taken_0x721674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721674u;
        // 0x721678: 0x26228c00  addiu       $v0, $s1, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721674) {
            ctx->pc = 0x7216A8u;
            goto label_7216a8;
        }
    }
    ctx->pc = 0x72167Cu;
    // 0x72167c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x72167cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x721680: 0x8c422c5c  lw          $v0, 0x2C5C($v0)
    ctx->pc = 0x721680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C5Cu));
    // 0x721684: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x721684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x721688: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x721688u;
    {
        const bool branch_taken_0x721688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721688u;
        // 0x72168c: 0x26228c00  addiu       $v0, $s1, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721688) {
            ctx->pc = 0x7216A8u;
            goto label_7216a8;
        }
    }
    ctx->pc = 0x721690u;
    // 0x721690: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x721690u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x721694: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x721694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x721698: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x721698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x72169c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x72169cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7216a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7216A0u;
    {
        const bool branch_taken_0x7216a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7216A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7216A0u;
        // 0x7216a4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7216a0) {
            ctx->pc = 0x7216B8u;
            goto label_7216b8;
        }
    }
    ctx->pc = 0x7216A8u;
label_7216a8:
    // 0x7216a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7216a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7216ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x7216acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x7216b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7216b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7216b4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7216b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7216b8:
    // 0x7216b8: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x7216B8u;
    SET_GPR_U32(ctx, 31, 0x7216C0u);
    ctx->pc = 0x7216BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7216B8u;
    // 0x7216bc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x7216B8u, 0x7216C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7216C0u;
label_7216c0:
    // 0x7216c0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7216c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7216c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7216c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7216c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7216c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7216cc: 0xc1f7236  jal         func_7DC8D8
    ctx->pc = 0x7216CCu;
    SET_GPR_U32(ctx, 31, 0x7216D4u);
    ctx->pc = 0x7216D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7216CCu;
    // 0x7216d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x7216CCu, 0x7216D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7216D4u;
label_7216d4:
    // 0x7216d4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7216d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7216d8: 0x26248c00  addiu       $a0, $s1, -0x7400
    ctx->pc = 0x7216d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
    // 0x7216dc: 0x2491002c  addiu       $s1, $a0, 0x2C
    ctx->pc = 0x7216dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x7216e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7216e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7216e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7216e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7216e8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x7216E8u;
    SET_GPR_U32(ctx, 31, 0x7216F0u);
    ctx->pc = 0x7216ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7216E8u;
    // 0x7216ec: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x7216E8u, 0x7216F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7216F0u;
label_7216f0:
    // 0x7216f0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7216F0u;
    {
        const bool branch_taken_0x7216f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7216f0) {
            ctx->pc = 0x7216F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7216F0u;
            // 0x7216f4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72170Cu;
            goto label_72170c;
        }
    }
    ctx->pc = 0x7216F8u;
    // 0x7216f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7216f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7216fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7216fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x721700: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x721700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x721704: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x721704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x721708: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x721708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_72170c:
    // 0x72170c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x72170cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x721710: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x721710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x721714: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x721714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_721718:
    // 0x721718: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x721718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72171c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72171cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x721720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x721720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x721724: 0x3e00008  jr          $ra
    ctx->pc = 0x721724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721724u;
        // 0x721728: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72172Cu;
    // 0x72172c: 0x0  nop
    ctx->pc = 0x72172cu;
    // NOP
}
