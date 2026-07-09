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

// Function: sub_00847468
// Address: 0x847468 - 0x847668
void sub_00847468_0x847468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00847468_0x847468");
#endif

    switch (ctx->pc) {
        case 0x847498u: goto label_847498;
        case 0x8474bcu: goto label_8474bc;
        case 0x8474ecu: goto label_8474ec;
        case 0x847510u: goto label_847510;
        case 0x847560u: goto label_847560;
        case 0x84757cu: goto label_84757c;
        case 0x84758cu: goto label_84758c;
        case 0x847594u: goto label_847594;
        case 0x8475b0u: goto label_8475b0;
        case 0x8475c0u: goto label_8475c0;
        case 0x8475c8u: goto label_8475c8;
        case 0x8475dcu: goto label_8475dc;
        case 0x8475ecu: goto label_8475ec;
        case 0x847614u: goto label_847614;
        case 0x847620u: goto label_847620;
        case 0x847634u: goto label_847634;
        case 0x847640u: goto label_847640;
        default: break;
    }

    ctx->pc = 0x847468u;

    // 0x847468: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x847468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x84746c: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x84746cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x847470: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x847470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x847474: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x847474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847478: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x847478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x84747c: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x84747cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x847480: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x847480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x847484: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x847484u;
    {
        const bool branch_taken_0x847484 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x847488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847484u;
        // 0x847488: 0xffb00050  sd          $s0, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847484) {
            ctx->pc = 0x8474A4u;
            goto label_8474a4;
        }
    }
    ctx->pc = 0x84748Cu;
    // 0x84748c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x84748cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x847490: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x847490u;
    SET_GPR_U32(ctx, 31, 0x847498u);
    ctx->pc = 0x847494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847490u;
    // 0x847494: 0x24845000  addiu       $a0, $a0, 0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x847490u, 0x847498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847498u;
label_847498:
    // 0x847498: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x847498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x84749c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x84749Cu;
    {
        const bool branch_taken_0x84749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8474A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84749Cu;
        // 0x8474a0: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x84749c) {
            ctx->pc = 0x847644u;
            goto label_847644;
        }
    }
    ctx->pc = 0x8474A4u;
label_8474a4:
    // 0x8474a4: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x8474a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x8474a8: 0x8e8251a0  lw          $v0, 0x51A0($s4)
    ctx->pc = 0x8474a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8951A0u));
    // 0x8474ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8474ACu;
    {
        const bool branch_taken_0x8474ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8474B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8474ACu;
        // 0x8474b0: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8474ac) {
            ctx->pc = 0x8474C8u;
            goto label_8474c8;
        }
    }
    ctx->pc = 0x8474B4u;
    // 0x8474b4: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x8474B4u;
    SET_GPR_U32(ctx, 31, 0x8474BCu);
    ctx->pc = 0x8474B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8474B4u;
    // 0x8474b8: 0x24845020  addiu       $a0, $a0, 0x5020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x8474B4u, 0x8474BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8474BCu;
label_8474bc:
    // 0x8474bc: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x8474bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x8474c0: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x8474C0u;
    {
        const bool branch_taken_0x8474c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8474C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8474C0u;
        // 0x8474c4: 0x34420078  ori         $v0, $v0, 0x78 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)120);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8474c0) {
            ctx->pc = 0x847644u;
            goto label_847644;
        }
    }
    ctx->pc = 0x8474C8u;
label_8474c8:
    // 0x8474c8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8474c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8474cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8474ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8474d0: 0x24425048  addiu       $v0, $v0, 0x5048
    ctx->pc = 0x8474d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20552));
    // 0x8474d4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x8474d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x8474d8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x8474d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x8474dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8474dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8474e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x8474e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x8474e4: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x8474E4u;
    SET_GPR_U32(ctx, 31, 0x8474ECu);
    ctx->pc = 0x8474E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8474E4u;
    // 0x8474e8: 0x3c130098  lui         $s3, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x8474E4u, 0x8474ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8474ECu;
label_8474ec:
    // 0x8474ec: 0x2671fc80  addiu       $s1, $s3, -0x380
    ctx->pc = 0x8474ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966400));
    // 0x8474f0: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8474F0u;
    {
        const bool branch_taken_0x8474f0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x8474F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8474F0u;
        // 0x8474f4: 0xae220060  sw          $v0, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8474f0) {
            ctx->pc = 0x84751Cu;
            goto label_84751c;
        }
    }
    ctx->pc = 0x8474F8u;
    // 0x8474f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x8474f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x8474fc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x8474fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x847500: 0x24845060  addiu       $a0, $a0, 0x5060
    ctx->pc = 0x847500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20576));
    // 0x847504: 0x24a55098  addiu       $a1, $a1, 0x5098
    ctx->pc = 0x847504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20632));
    // 0x847508: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x847508u;
    SET_GPR_U32(ctx, 31, 0x847510u);
    ctx->pc = 0x84750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847508u;
    // 0x84750c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x847508u, 0x847510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847510u;
label_847510:
    // 0x847510: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x847510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x847514: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x847514u;
    {
        const bool branch_taken_0x847514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847514u;
        // 0x847518: 0x3442000b  ori         $v0, $v0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x847514) {
            ctx->pc = 0x847644u;
            goto label_847644;
        }
    }
    ctx->pc = 0x84751Cu;
label_84751c:
    // 0x84751c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x84751cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x847520: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x847520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x847524: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x847524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x847528: 0x24427928  addiu       $v0, $v0, 0x7928
    ctx->pc = 0x847528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31016));
    // 0x84752c: 0x246337f0  addiu       $v1, $v1, 0x37F0
    ctx->pc = 0x84752cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14320));
    // 0x847530: 0x248450b0  addiu       $a0, $a0, 0x50B0
    ctx->pc = 0x847530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20656));
    // 0x847534: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x847534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x847538: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x847538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x84753c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x84753cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x847540: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x847540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x847544: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x847544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x847548: 0xafa6002c  sw          $a2, 0x2C($sp)
    ctx->pc = 0x847548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 6));
    // 0x84754c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x84754cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x847550: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x847550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847554: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x847554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x847558: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x847558u;
    SET_GPR_U32(ctx, 31, 0x847560u);
    ctx->pc = 0x84755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847558u;
    // 0x84755c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x847558u, 0x847560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847560u;
label_847560:
    // 0x847560: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x847560u;
    {
        const bool branch_taken_0x847560 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x847564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847560u;
        // 0x847564: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847560) {
            ctx->pc = 0x847584u;
            goto label_847584;
        }
    }
    ctx->pc = 0x847568u;
    // 0x847568: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x847568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x84756c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x84756cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847570: 0x3c10810a  lui         $s0, 0x810A
    ctx->pc = 0x847570u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33034 << 16));
    // 0x847574: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x847574u;
    SET_GPR_U32(ctx, 31, 0x84757Cu);
    ctx->pc = 0x847578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847574u;
    // 0x847578: 0x248450c8  addiu       $a0, $a0, 0x50C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x847574u, 0x84757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84757Cu;
label_84757c:
    // 0x84757c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x84757Cu;
    {
        const bool branch_taken_0x84757c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84757Cu;
        // 0x847580: 0x3610000b  ori         $s0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x84757c) {
            ctx->pc = 0x847634u;
            goto label_847634;
        }
    }
    ctx->pc = 0x847584u;
label_847584:
    // 0x847584: 0xc20858a  jal         func_821628
    ctx->pc = 0x847584u;
    SET_GPR_U32(ctx, 31, 0x84758Cu);
    ctx->pc = 0x847588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847584u;
    // 0x847588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x847584u, 0x84758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84758Cu;
label_84758c:
    // 0x84758c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x84758Cu;
    SET_GPR_U32(ctx, 31, 0x847594u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x84758Cu, 0x847594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847594u;
label_847594:
    // 0x847594: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x847594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x847598: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x847598u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x84759c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x84759cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8475a0: 0x24a57780  addiu       $a1, $a1, 0x7780
    ctx->pc = 0x8475a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30592));
    // 0x8475a4: 0x34840017  ori         $a0, $a0, 0x17
    ctx->pc = 0x8475a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    // 0x8475a8: 0xc20846c  jal         func_8211B0
    ctx->pc = 0x8475A8u;
    SET_GPR_U32(ctx, 31, 0x8475B0u);
    ctx->pc = 0x8475ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8475A8u;
    // 0x8475ac: 0x26260064  addiu       $a2, $s1, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8211B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8211B0u, 0x8475A8u, 0x8475B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8475B0u;
label_8475b0:
    // 0x8475b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8475B0u;
    {
        const bool branch_taken_0x8475b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8475b0) {
            ctx->pc = 0x8475C0u;
            goto label_8475c0;
        }
    }
    ctx->pc = 0x8475B8u;
    // 0x8475b8: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8475B8u;
    SET_GPR_U32(ctx, 31, 0x8475C0u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8475B8u, 0x8475C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8475C0u;
label_8475c0:
    // 0x8475c0: 0xc211df0  jal         func_8477C0
    ctx->pc = 0x8475C0u;
    SET_GPR_U32(ctx, 31, 0x8475C8u);
    ctx->pc = 0x8475C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8475C0u;
    // 0x8475c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8477C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8477C0u, 0x8475C0u, 0x8475C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8475C8u;
label_8475c8:
    // 0x8475c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8475c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8475cc: 0x56000016  bnel        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x8475CCu;
    {
        const bool branch_taken_0x8475cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8475cc) {
            ctx->pc = 0x8475D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8475CCu;
            // 0x8475d0: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x847628u;
            goto label_847628;
        }
    }
    ctx->pc = 0x8475D4u;
    // 0x8475d4: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x8475D4u;
    SET_GPR_U32(ctx, 31, 0x8475DCu);
    ctx->pc = 0x8475D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8475D4u;
    // 0x8475d8: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x8475D4u, 0x8475DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8475DCu;
label_8475dc:
    // 0x8475dc: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x8475dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x8475e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8475e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8475e4: 0xc208824  jal         func_822090
    ctx->pc = 0x8475E4u;
    SET_GPR_U32(ctx, 31, 0x8475ECu);
    ctx->pc = 0x8475E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8475E4u;
    // 0x8475e8: 0xae9251a0  sw          $s2, 0x51A0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20896), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x822090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822090u, 0x8475E4u, 0x8475ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8475ECu;
label_8475ec:
    // 0x8475ec: 0x3c070098  lui         $a3, 0x98
    ctx->pc = 0x8475ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)152 << 16));
    // 0x8475f0: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x8475f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x8475f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8475f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8475f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x8475f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8475fc: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x8475fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847600: 0x24e7fd40  addiu       $a3, $a3, -0x2C0
    ctx->pc = 0x847600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966592));
    // 0x847604: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x847604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x847608: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x847608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x84760c: 0xc20884a  jal         func_822128
    ctx->pc = 0x84760Cu;
    SET_GPR_U32(ctx, 31, 0x847614u);
    ctx->pc = 0x847610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84760Cu;
    // 0x847610: 0x34a51500  ori         $a1, $a1, 0x1500 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)5376);
    ctx->in_delay_slot = false;
    ctx->pc = 0x822128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822128u, 0x84760Cu, 0x847614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847614u;
label_847614:
    // 0x847614: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x847614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x847618: 0xc20818c  jal         func_820630
    ctx->pc = 0x847618u;
    SET_GPR_U32(ctx, 31, 0x847620u);
    ctx->pc = 0x84761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847618u;
    // 0x84761c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x847618u, 0x847620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847620u;
label_847620:
    // 0x847620: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x847620u;
    {
        const bool branch_taken_0x847620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x847624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x847620u;
        // 0x847624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x847620) {
            ctx->pc = 0x847644u;
            goto label_847644;
        }
    }
    ctx->pc = 0x847628u;
label_847628:
    // 0x847628: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x847628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
    // 0x84762c: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x84762Cu;
    SET_GPR_U32(ctx, 31, 0x847634u);
    ctx->pc = 0x847630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84762Cu;
    // 0x847630: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x84762Cu, 0x847634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847634u;
label_847634:
    // 0x847634: 0x2662fc80  addiu       $v0, $s3, -0x380
    ctx->pc = 0x847634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966400));
    // 0x847638: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x847638u;
    SET_GPR_U32(ctx, 31, 0x847640u);
    ctx->pc = 0x84763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x847638u;
    // 0x84763c: 0x8c440060  lw          $a0, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x847638u, 0x847640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x847640u;
label_847640:
    // 0x847640: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x847640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_847644:
    // 0x847644: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x847644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x847648: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x847648u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x84764c: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x84764cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x847650: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x847650u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x847654: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x847654u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x847658: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x847658u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x84765c: 0x3e00008  jr          $ra
    ctx->pc = 0x84765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x847660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84765Cu;
        // 0x847660: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x847664u;
    // 0x847664: 0x0  nop
    ctx->pc = 0x847664u;
    // NOP
}
