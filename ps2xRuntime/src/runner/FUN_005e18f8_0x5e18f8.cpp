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

// Function: FUN_005e18f8
// Address: 0x5e18f8 - 0x5e1ac0
void FUN_005e18f8_0x5e18f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e18f8_0x5e18f8");
#endif

    switch (ctx->pc) {
        case 0x5e1958u: goto label_5e1958;
        case 0x5e1978u: goto label_5e1978;
        case 0x5e198cu: goto label_5e198c;
        case 0x5e19a0u: goto label_5e19a0;
        case 0x5e19f0u: goto label_5e19f0;
        case 0x5e1a04u: goto label_5e1a04;
        case 0x5e1a18u: goto label_5e1a18;
        case 0x5e1a2cu: goto label_5e1a2c;
        case 0x5e1a50u: goto label_5e1a50;
        case 0x5e1a80u: goto label_5e1a80;
        default: break;
    }

    ctx->pc = 0x5e18f8u;

    // 0x5e18f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5e18f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5e18fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e1900: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5e1900u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5e1904: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5e1904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5e1908: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5e1908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5e190c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5e190cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1910: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5e1910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5e1914: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5e1914u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1918: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5e1918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5e191c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5e191cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1920: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5e1920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5e1924: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x5e1924u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e1928: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5e1928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5e192c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x5e192cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1930: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5e1930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5e1934: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x5e1934u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1938: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5e1938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5e193c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x5e193cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1940: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5e1940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5e1944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e1944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e1948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E1948u;
    {
        const bool branch_taken_0x5e1948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1948u;
        // 0x5e194c: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1948) {
            ctx->pc = 0x5E1960u;
            goto label_5e1960;
        }
    }
    ctx->pc = 0x5E1950u;
    // 0x5e1950: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5E1950u;
    SET_GPR_U32(ctx, 31, 0x5E1958u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5E1950u, 0x5E1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1958u;
label_5e1958:
    // 0x5e1958: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5E1958u;
    {
        const bool branch_taken_0x5e1958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1958u;
        // 0x5e195c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1958) {
            ctx->pc = 0x5E1968u;
            goto label_5e1968;
        }
    }
    ctx->pc = 0x5E1960u;
label_5e1960:
    // 0x5e1960: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e1960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1964: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e1964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e1968:
    // 0x5e1968: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x5E1968u;
    {
        const bool branch_taken_0x5e1968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1968u;
        // 0x5e196c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1968) {
            ctx->pc = 0x5E1A94u;
            goto label_5e1a94;
        }
    }
    ctx->pc = 0x5E1970u;
    // 0x5e1970: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5E1970u;
    SET_GPR_U32(ctx, 31, 0x5E1978u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5E1970u, 0x5E1978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1978u;
label_5e1978:
    // 0x5e1978: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e1978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e197c: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x5E197Cu;
    {
        const bool branch_taken_0x5e197c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E1980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E197Cu;
        // 0x5e1980: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e197c) {
            ctx->pc = 0x5E1A94u;
            goto label_5e1a94;
        }
    }
    ctx->pc = 0x5E1984u;
    // 0x5e1984: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5E1984u;
    SET_GPR_U32(ctx, 31, 0x5E198Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5E1984u, 0x5E198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E198Cu;
label_5e198c:
    // 0x5e198c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5e198cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5e1990: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x5E1990u;
    {
        const bool branch_taken_0x5e1990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5E1994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1990u;
        // 0x5e1994: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1990) {
            ctx->pc = 0x5E1A90u;
            goto label_5e1a90;
        }
    }
    ctx->pc = 0x5E1998u;
    // 0x5e1998: 0x83829a28  lb          $v0, -0x65D8($gp)
    ctx->pc = 0x5e1998u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941224)));
    // 0x5e199c: 0x0  nop
    ctx->pc = 0x5e199cu;
    // NOP
label_5e19a0:
    // 0x5e19a0: 0x12220037  beq         $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5E19A0u;
    {
        const bool branch_taken_0x5e19a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E19A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E19A0u;
        // 0x5e19a4: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e19a0) {
            ctx->pc = 0x5E1A80u;
            goto label_5e1a80;
        }
    }
    ctx->pc = 0x5E19A8u;
    // 0x5e19a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5e19a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5e19ac: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x5e19acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5e19b0: 0x24635b30  addiu       $v1, $v1, 0x5B30
    ctx->pc = 0x5e19b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23344));
    // 0x5e19b4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x5e19b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5e19b8: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x5e19b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5e19bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5e19bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e19c0: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E19C0u;
    {
        const bool branch_taken_0x5e19c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E19C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E19C0u;
        // 0x5e19c4: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e19c0) {
            ctx->pc = 0x5E19E0u;
            goto label_5e19e0;
        }
    }
    ctx->pc = 0x5E19C8u;
    // 0x5e19c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5e19c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5e19cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5e19ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5e19d0: 0x54a2002c  bnel        $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5E19D0u;
    {
        const bool branch_taken_0x5e19d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e19d0) {
            ctx->pc = 0x5E19D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E19D0u;
            // 0x5e19d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E1A84u;
            goto label_5e1a84;
        }
    }
    ctx->pc = 0x5E19D8u;
    // 0x5e19d8: 0x52a0002a  beql        $s5, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5E19D8u;
    {
        const bool branch_taken_0x5e19d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e19d8) {
            ctx->pc = 0x5E19DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E19D8u;
            // 0x5e19dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E1A84u;
            goto label_5e1a84;
        }
    }
    ctx->pc = 0x5E19E0u;
label_5e19e0:
    // 0x5e19e0: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x5e19e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x5e19e4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5e19e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e19e8: 0xc1785f2  jal         func_5E17C8
    ctx->pc = 0x5E19E8u;
    SET_GPR_U32(ctx, 31, 0x5E19F0u);
    ctx->pc = 0x5E19ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E19E8u;
    // 0x5e19ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E17C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E17C8u, 0x5E19E8u, 0x5E19F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E19F0u;
label_5e19f0:
    // 0x5e19f0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5E19F0u;
    {
        const bool branch_taken_0x5e19f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E19F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E19F0u;
        // 0x5e19f4: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e19f0) {
            ctx->pc = 0x5E1A80u;
            goto label_5e1a80;
        }
    }
    ctx->pc = 0x5E19F8u;
    // 0x5e19f8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x5e19f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5e19fc: 0xc1785f2  jal         func_5E17C8
    ctx->pc = 0x5E19FCu;
    SET_GPR_U32(ctx, 31, 0x5E1A04u);
    ctx->pc = 0x5E1A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E19FCu;
    // 0x5e1a00: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E17C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E17C8u, 0x5E19FCu, 0x5E1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1A04u;
label_5e1a04:
    // 0x5e1a04: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5E1A04u;
    {
        const bool branch_taken_0x5e1a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1A04u;
        // 0x5e1a08: 0x8fa600b0  lw          $a2, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1a04) {
            ctx->pc = 0x5E1A80u;
            goto label_5e1a80;
        }
    }
    ctx->pc = 0x5E1A0Cu;
    // 0x5e1a0c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x5e1a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x5e1a10: 0xc1785f2  jal         func_5E17C8
    ctx->pc = 0x5E1A10u;
    SET_GPR_U32(ctx, 31, 0x5E1A18u);
    ctx->pc = 0x5E1A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1A10u;
    // 0x5e1a14: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E17C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E17C8u, 0x5E1A10u, 0x5E1A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1A18u;
label_5e1a18:
    // 0x5e1a18: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5E1A18u;
    {
        const bool branch_taken_0x5e1a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1A18u;
        // 0x5e1a1c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1a18) {
            ctx->pc = 0x5E1A80u;
            goto label_5e1a80;
        }
    }
    ctx->pc = 0x5E1A20u;
    // 0x5e1a20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e1a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1a24: 0xc1785f2  jal         func_5E17C8
    ctx->pc = 0x5E1A24u;
    SET_GPR_U32(ctx, 31, 0x5E1A2Cu);
    ctx->pc = 0x5E1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1A24u;
    // 0x5e1a28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E17C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E17C8u, 0x5E1A24u, 0x5E1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1A2Cu;
label_5e1a2c:
    // 0x5e1a2c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E1A2Cu;
    {
        const bool branch_taken_0x5e1a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1A2Cu;
        // 0x5e1a30: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1a2c) {
            ctx->pc = 0x5E1A80u;
            goto label_5e1a80;
        }
    }
    ctx->pc = 0x5E1A34u;
    // 0x5e1a34: 0x9604002a  lhu         $a0, 0x2A($s0)
    ctx->pc = 0x5e1a34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x5e1a38: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x5e1a38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e1a3c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5e1a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1a40: 0x96090028  lhu         $t1, 0x28($s0)
    ctx->pc = 0x5e1a40u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5e1a44: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5e1a44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1a48: 0xc1bd852  jal         func_6F6148
    ctx->pc = 0x5E1A48u;
    SET_GPR_U32(ctx, 31, 0x5E1A50u);
    ctx->pc = 0x5E1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1A48u;
    // 0x5e1a4c: 0x8e0a002c  lw          $t2, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6148u, 0x5E1A48u, 0x5E1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1A50u;
label_5e1a50:
    // 0x5e1a50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e1a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e1a54: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5E1A54u;
    {
        const bool branch_taken_0x5e1a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e1a54) {
            ctx->pc = 0x5E1A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E1A54u;
            // 0x5e1a58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E1A84u;
            goto label_5e1a84;
        }
    }
    ctx->pc = 0x5E1A5Cu;
    // 0x5e1a5c: 0x8e0b002c  lw          $t3, 0x2C($s0)
    ctx->pc = 0x5e1a5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x5e1a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e1a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1a64: 0x9605002a  lhu         $a1, 0x2A($s0)
    ctx->pc = 0x5e1a64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x5e1a68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5e1a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1a6c: 0x8e080024  lw          $t0, 0x24($s0)
    ctx->pc = 0x5e1a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e1a70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5e1a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1a74: 0x960a0028  lhu         $t2, 0x28($s0)
    ctx->pc = 0x5e1a74u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5e1a78: 0xc1bd882  jal         func_6F6208
    ctx->pc = 0x5E1A78u;
    SET_GPR_U32(ctx, 31, 0x5E1A80u);
    ctx->pc = 0x5E1A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1A78u;
    // 0x5e1a7c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6208u, 0x5E1A78u, 0x5E1A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1A80u;
label_5e1a80:
    // 0x5e1a80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5e1a80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5e1a84:
    // 0x5e1a84: 0x2e22003f  sltiu       $v0, $s1, 0x3F
    ctx->pc = 0x5e1a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x5e1a88: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x5E1A88u;
    {
        const bool branch_taken_0x5e1a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1A88u;
        // 0x5e1a8c: 0x83829a28  lb          $v0, -0x65D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1a88) {
            ctx->pc = 0x5E19A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e19a0;
        }
    }
    ctx->pc = 0x5E1A90u;
label_5e1a90:
    // 0x5e1a90: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5e1a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5e1a94:
    // 0x5e1a94: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5e1a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e1a98: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5e1a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e1a9c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5e1a9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e1aa0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5e1aa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e1aa4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5e1aa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e1aa8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5e1aa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e1aac: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5e1aacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e1ab0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5e1ab0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e1ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e1ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e1ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1AB8u;
        // 0x5e1abc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1AC0u;
}
