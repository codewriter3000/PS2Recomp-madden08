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

// Function: sub_006A1870
// Address: 0x6a1870 - 0x6a1ad0
void sub_006A1870_0x6a1870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1870_0x6a1870");
#endif

    switch (ctx->pc) {
        case 0x6a18bcu: goto label_6a18bc;
        case 0x6a18d0u: goto label_6a18d0;
        case 0x6a18fcu: goto label_6a18fc;
        case 0x6a1914u: goto label_6a1914;
        case 0x6a1928u: goto label_6a1928;
        case 0x6a196cu: goto label_6a196c;
        case 0x6a1980u: goto label_6a1980;
        case 0x6a1990u: goto label_6a1990;
        case 0x6a19b0u: goto label_6a19b0;
        case 0x6a19c4u: goto label_6a19c4;
        case 0x6a19dcu: goto label_6a19dc;
        case 0x6a19ecu: goto label_6a19ec;
        case 0x6a19fcu: goto label_6a19fc;
        case 0x6a1a0cu: goto label_6a1a0c;
        case 0x6a1a1cu: goto label_6a1a1c;
        case 0x6a1a2cu: goto label_6a1a2c;
        case 0x6a1a3cu: goto label_6a1a3c;
        case 0x6a1a5cu: goto label_6a1a5c;
        case 0x6a1a74u: goto label_6a1a74;
        case 0x6a1a90u: goto label_6a1a90;
        case 0x6a1aa8u: goto label_6a1aa8;
        default: break;
    }

    ctx->pc = 0x6a1870u;

    // 0x6a1870: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a1870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a1874: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a1874u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a1878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a1878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a187c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a187cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a1880: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a1880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a1884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1888: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x6a1888u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a188c: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x6a188cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6a1890: 0x10600087  beqz        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x6A1890u;
    {
        const bool branch_taken_0x6a1890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1890u;
        // 0x6a1894: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1890) {
            ctx->pc = 0x6A1AB0u;
            goto label_6a1ab0;
        }
    }
    ctx->pc = 0x6A1898u;
    // 0x6a1898: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a1898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a189c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a189cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a18a0: 0x24420780  addiu       $v0, $v0, 0x780
    ctx->pc = 0x6a18a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
    // 0x6a18a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a18a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a18a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a18a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a18ac: 0x800008  jr          $a0
    ctx->pc = 0x6A18ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A18B4u: goto label_6a18b4;
            case 0x6A18C4u: goto label_6a18c4;
            case 0x6A18D8u: goto label_6a18d8;
            case 0x6A1904u: goto label_6a1904;
            case 0x6A191Cu: goto label_6a191c;
            case 0x6A1930u: goto label_6a1930;
            case 0x6A1974u: goto label_6a1974;
            case 0x6A1988u: goto label_6a1988;
            case 0x6A1998u: goto label_6a1998;
            case 0x6A19A0u: goto label_6a19a0;
            case 0x6A19B8u: goto label_6a19b8;
            case 0x6A19CCu: goto label_6a19cc;
            case 0x6A19E4u: goto label_6a19e4;
            case 0x6A19F4u: goto label_6a19f4;
            case 0x6A1A04u: goto label_6a1a04;
            case 0x6A1A14u: goto label_6a1a14;
            case 0x6A1A24u: goto label_6a1a24;
            case 0x6A1A34u: goto label_6a1a34;
            case 0x6A1A44u: goto label_6a1a44;
            case 0x6A1A64u: goto label_6a1a64;
            case 0x6A1A7Cu: goto label_6a1a7c;
            case 0x6A1A98u: goto label_6a1a98;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A18ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A18B4u;
label_6a18b4:
    // 0x6a18b4: 0xc1a843e  jal         func_6A10F8
    ctx->pc = 0x6A18B4u;
    SET_GPR_U32(ctx, 31, 0x6A18BCu);
    ctx->pc = 0x6A10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A10F8u, 0x6A18B4u, 0x6A18BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A18BCu;
label_6a18bc:
    // 0x6a18bc: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6A18BCu;
    {
        const bool branch_taken_0x6a18bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A18C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A18BCu;
        // 0x6a18c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a18bc) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A18C4u;
label_6a18c4:
    // 0x6a18c4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6a18c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a18c8: 0xc1a8448  jal         func_6A1120
    ctx->pc = 0x6A18C8u;
    SET_GPR_U32(ctx, 31, 0x6A18D0u);
    ctx->pc = 0x6A18CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A18C8u;
    // 0x6a18cc: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1120u, 0x6A18C8u, 0x6A18D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A18D0u;
label_6a18d0:
    // 0x6a18d0: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6A18D0u;
    {
        const bool branch_taken_0x6a18d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A18D0u;
        // 0x6a18d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a18d0) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A18D8u;
label_6a18d8:
    // 0x6a18d8: 0x8d830004  lw          $v1, 0x4($t4)
    ctx->pc = 0x6a18d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a18dc: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x6a18dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a18e0: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6a18e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a18e4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6a18e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a18e8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6a18e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a18ec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6a18ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6a18f0: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6a18f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a18f4: 0xc1a8456  jal         func_6A1158
    ctx->pc = 0x6A18F4u;
    SET_GPR_U32(ctx, 31, 0x6A18FCu);
    ctx->pc = 0x6A18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A18F4u;
    // 0x6a18f8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1158u, 0x6A18F4u, 0x6A18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A18FCu;
label_6a18fc:
    // 0x6a18fc: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x6A18FCu;
    {
        const bool branch_taken_0x6a18fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A18FCu;
        // 0x6a1900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a18fc) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1904u;
label_6a1904:
    // 0x6a1904: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6a1904u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6a1908: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6a1908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a190c: 0xc1a84b0  jal         func_6A12C0
    ctx->pc = 0x6A190Cu;
    SET_GPR_U32(ctx, 31, 0x6A1914u);
    ctx->pc = 0x6A1910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A190Cu;
    // 0x6a1910: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A12C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A12C0u, 0x6A190Cu, 0x6A1914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1914u;
label_6a1914:
    // 0x6a1914: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x6A1914u;
    {
        const bool branch_taken_0x6a1914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1914u;
        // 0x6a1918: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1914) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A191Cu;
label_6a191c:
    // 0x6a191c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6a191cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a1920: 0xc1a84d4  jal         func_6A1350
    ctx->pc = 0x6A1920u;
    SET_GPR_U32(ctx, 31, 0x6A1928u);
    ctx->pc = 0x6A1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1920u;
    // 0x6a1924: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1350u, 0x6A1920u, 0x6A1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1928u;
label_6a1928:
    // 0x6a1928: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x6A1928u;
    {
        const bool branch_taken_0x6a1928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1928u;
        // 0x6a192c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1928) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1930u;
label_6a1930:
    // 0x6a1930: 0x8d840010  lw          $a0, 0x10($t4)
    ctx->pc = 0x6a1930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x6a1934: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x6a1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6a1938: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x6a1938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6a193c: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x6a193cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6a1940: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6a1940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a1944: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x6a1944u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a1948: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x6a1948u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x6a194c: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x6a194cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6a1950: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6a1950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6a1954: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6a1954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a1958: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x6a1958u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6a195c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6a195cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a1960: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x6a1960u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a1964: 0xc1a8500  jal         func_6A1400
    ctx->pc = 0x6A1964u;
    SET_GPR_U32(ctx, 31, 0x6A196Cu);
    ctx->pc = 0x6A1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1964u;
    // 0x6a1968: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1400u, 0x6A1964u, 0x6A196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A196Cu;
label_6a196c:
    // 0x6a196c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6A196Cu;
    {
        const bool branch_taken_0x6a196c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A196Cu;
        // 0x6a1970: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a196c) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1974u;
label_6a1974:
    // 0x6a1974: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6a1974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a1978: 0xc1f2b88  jal         func_7CAE20
    ctx->pc = 0x6A1978u;
    SET_GPR_U32(ctx, 31, 0x6A1980u);
    ctx->pc = 0x6A197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1978u;
    // 0x6a197c: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x6A1978u, 0x6A1980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1980u;
label_6a1980:
    // 0x6a1980: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6A1980u;
    {
        const bool branch_taken_0x6a1980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1980u;
        // 0x6a1984: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1980) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1988u;
label_6a1988:
    // 0x6a1988: 0xc1a854e  jal         func_6A1538
    ctx->pc = 0x6A1988u;
    SET_GPR_U32(ctx, 31, 0x6A1990u);
    ctx->pc = 0x6A198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1988u;
    // 0x6a198c: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1538u, 0x6A1988u, 0x6A1990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1990u;
label_6a1990:
    // 0x6a1990: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6A1990u;
    {
        const bool branch_taken_0x6a1990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1990u;
        // 0x6a1994: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1990) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1998u;
label_6a1998:
    // 0x6a1998: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6A1998u;
    {
        const bool branch_taken_0x6a1998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1998u;
        // 0x6a199c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1998) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A19A0u;
label_6a19a0:
    // 0x6a19a0: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6a19a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6a19a4: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6a19a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a19a8: 0xc1a856a  jal         func_6A15A8
    ctx->pc = 0x6A19A8u;
    SET_GPR_U32(ctx, 31, 0x6A19B0u);
    ctx->pc = 0x6A19ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A19A8u;
    // 0x6a19ac: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A15A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A15A8u, 0x6A19A8u, 0x6A19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A19B0u;
label_6a19b0:
    // 0x6a19b0: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6A19B0u;
    {
        const bool branch_taken_0x6a19b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A19B0u;
        // 0x6a19b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a19b0) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A19B8u;
label_6a19b8:
    // 0x6a19b8: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6a19b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a19bc: 0xc1a8574  jal         func_6A15D0
    ctx->pc = 0x6A19BCu;
    SET_GPR_U32(ctx, 31, 0x6A19C4u);
    ctx->pc = 0x6A19C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A19BCu;
    // 0x6a19c0: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A15D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A15D0u, 0x6A19BCu, 0x6A19C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A19C4u;
label_6a19c4:
    // 0x6a19c4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x6A19C4u;
    {
        const bool branch_taken_0x6a19c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A19C4u;
        // 0x6a19c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a19c4) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A19CCu;
label_6a19cc:
    // 0x6a19cc: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6a19ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6a19d0: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6a19d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a19d4: 0xc1a859a  jal         func_6A1668
    ctx->pc = 0x6A19D4u;
    SET_GPR_U32(ctx, 31, 0x6A19DCu);
    ctx->pc = 0x6A19D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A19D4u;
    // 0x6a19d8: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1668u, 0x6A19D4u, 0x6A19DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A19DCu;
label_6a19dc:
    // 0x6a19dc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6A19DCu;
    {
        const bool branch_taken_0x6a19dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A19E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A19DCu;
        // 0x6a19e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a19dc) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A19E4u;
label_6a19e4:
    // 0x6a19e4: 0xc1a85b6  jal         func_6A16D8
    ctx->pc = 0x6A19E4u;
    SET_GPR_U32(ctx, 31, 0x6A19ECu);
    ctx->pc = 0x6A16D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A16D8u, 0x6A19E4u, 0x6A19ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A19ECu;
label_6a19ec:
    // 0x6a19ec: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6A19ECu;
    {
        const bool branch_taken_0x6a19ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A19F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A19ECu;
        // 0x6a19f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a19ec) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A19F4u;
label_6a19f4:
    // 0x6a19f4: 0xc1a85ce  jal         func_6A1738
    ctx->pc = 0x6A19F4u;
    SET_GPR_U32(ctx, 31, 0x6A19FCu);
    ctx->pc = 0x6A1738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1738u, 0x6A19F4u, 0x6A19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A19FCu;
label_6a19fc:
    // 0x6a19fc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A19FCu;
    {
        const bool branch_taken_0x6a19fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A19FCu;
        // 0x6a1a00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a19fc) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1A04u;
label_6a1a04:
    // 0x6a1a04: 0xc1a85be  jal         func_6A16F8
    ctx->pc = 0x6A1A04u;
    SET_GPR_U32(ctx, 31, 0x6A1A0Cu);
    ctx->pc = 0x6A16F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A16F8u, 0x6A1A04u, 0x6A1A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A0Cu;
label_6a1a0c:
    // 0x6a1a0c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6A1A0Cu;
    {
        const bool branch_taken_0x6a1a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A0Cu;
        // 0x6a1a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a0c) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1A14u;
label_6a1a14:
    // 0x6a1a14: 0xc1a8614  jal         func_6A1850
    ctx->pc = 0x6A1A14u;
    SET_GPR_U32(ctx, 31, 0x6A1A1Cu);
    ctx->pc = 0x6A1A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1A14u;
    // 0x6a1a18: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1850u, 0x6A1A14u, 0x6A1A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A1Cu;
label_6a1a1c:
    // 0x6a1a1c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6A1A1Cu;
    {
        const bool branch_taken_0x6a1a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A1Cu;
        // 0x6a1a20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a1c) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1A24u;
label_6a1a24:
    // 0x6a1a24: 0xc1a85c6  jal         func_6A1718
    ctx->pc = 0x6A1A24u;
    SET_GPR_U32(ctx, 31, 0x6A1A2Cu);
    ctx->pc = 0x6A1718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1718u, 0x6A1A24u, 0x6A1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A2Cu;
label_6a1a2c:
    // 0x6a1a2c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A1A2Cu;
    {
        const bool branch_taken_0x6a1a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A2Cu;
        // 0x6a1a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a2c) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1A34u;
label_6a1a34:
    // 0x6a1a34: 0xc1a8608  jal         func_6A1820
    ctx->pc = 0x6A1A34u;
    SET_GPR_U32(ctx, 31, 0x6A1A3Cu);
    ctx->pc = 0x6A1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1820u, 0x6A1A34u, 0x6A1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A3Cu;
label_6a1a3c:
    // 0x6a1a3c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6A1A3Cu;
    {
        const bool branch_taken_0x6a1a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A3Cu;
        // 0x6a1a40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a3c) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1A44u;
label_6a1a44:
    // 0x6a1a44: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x6a1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a1a48: 0x8d860004  lw          $a2, 0x4($t4)
    ctx->pc = 0x6a1a48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a1a4c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6a1a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a1a50: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6a1a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a1a54: 0xc1a85e4  jal         func_6A1790
    ctx->pc = 0x6A1A54u;
    SET_GPR_U32(ctx, 31, 0x6A1A5Cu);
    ctx->pc = 0x6A1A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1A54u;
    // 0x6a1a58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A1790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A1790u, 0x6A1A54u, 0x6A1A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A5Cu;
label_6a1a5c:
    // 0x6a1a5c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A1A5Cu;
    {
        const bool branch_taken_0x6a1a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A5Cu;
        // 0x6a1a60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a5c) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1A64u;
label_6a1a64:
    // 0x6a1a64: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x6a1a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6a1a68: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6a1a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a1a6c: 0xc1a8476  jal         func_6A11D8
    ctx->pc = 0x6A1A6Cu;
    SET_GPR_U32(ctx, 31, 0x6A1A74u);
    ctx->pc = 0x6A1A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1A6Cu;
    // 0x6a1a70: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A11D8u, 0x6A1A6Cu, 0x6A1A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A74u;
label_6a1a74:
    // 0x6a1a74: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6A1A74u;
    {
        const bool branch_taken_0x6a1a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A74u;
        // 0x6a1a78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a74) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1A7Cu;
label_6a1a7c:
    // 0x6a1a7c: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x6a1a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x6a1a80: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6a1a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a1a84: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x6a1a84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a1a88: 0xc1a84a8  jal         func_6A12A0
    ctx->pc = 0x6A1A88u;
    SET_GPR_U32(ctx, 31, 0x6A1A90u);
    ctx->pc = 0x6A1A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1A88u;
    // 0x6a1a8c: 0x8d860008  lw          $a2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A12A0u, 0x6A1A88u, 0x6A1A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1A90u;
label_6a1a90:
    // 0x6a1a90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A1A90u;
    {
        const bool branch_taken_0x6a1a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1A90u;
        // 0x6a1a94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1a90) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1A98u;
label_6a1a98:
    // 0x6a1a98: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x6a1a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6a1a9c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x6a1a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x6a1aa0: 0xc1a7f0a  jal         func_69FC28
    ctx->pc = 0x6A1AA0u;
    SET_GPR_U32(ctx, 31, 0x6A1AA8u);
    ctx->pc = 0x6A1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1AA0u;
    // 0x6a1aa4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69FC28u, 0x6A1AA0u, 0x6A1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1AA8u;
label_6a1aa8:
    // 0x6a1aa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A1AA8u;
    {
        const bool branch_taken_0x6a1aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1AA8u;
        // 0x6a1aac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1aa8) {
            ctx->pc = 0x6A1AB8u;
            goto label_6a1ab8;
        }
    }
    ctx->pc = 0x6A1AB0u;
label_6a1ab0:
    // 0x6a1ab0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A1AB0u;
    {
        const bool branch_taken_0x6a1ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1AB0u;
        // 0x6a1ab4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1ab0) {
            ctx->pc = 0x6A1ABCu;
            goto label_6a1abc;
        }
    }
    ctx->pc = 0x6A1AB8u;
label_6a1ab8:
    // 0x6a1ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a1abc:
    // 0x6a1abc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a1abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1AC4u;
        // 0x6a1ac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1ACCu;
    // 0x6a1acc: 0x0  nop
    ctx->pc = 0x6a1accu;
    // NOP
}
