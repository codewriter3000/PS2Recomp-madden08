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

// Function: sub_005C21D8
// Address: 0x5c21d8 - 0x5c2390
void sub_005C21D8_0x5c21d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C21D8_0x5c21d8");
#endif

    switch (ctx->pc) {
        case 0x5c226cu: goto label_5c226c;
        case 0x5c22b8u: goto label_5c22b8;
        case 0x5c22e8u: goto label_5c22e8;
        case 0x5c22f0u: goto label_5c22f0;
        case 0x5c22f8u: goto label_5c22f8;
        case 0x5c230cu: goto label_5c230c;
        default: break;
    }

    ctx->pc = 0x5c21d8u;

    // 0x5c21d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5c21d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5c21dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c21dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c21e0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5c21e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5c21e4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5c21e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5c21e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5c21e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c21ec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5c21ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5c21f0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5c21f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5c21f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5c21f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5c21f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5c21f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5c21fc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5c21fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5c2200: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5c2200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5c2204: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5c2204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5c2208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c2208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c220c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x5c220cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5c2210: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x5c2210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c2214: 0x14430050  bne         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x5C2214u;
    {
        const bool branch_taken_0x5c2214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5C2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2214u;
        // 0x5c2218: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2214) {
            ctx->pc = 0x5C2358u;
            goto label_5c2358;
        }
    }
    ctx->pc = 0x5C221Cu;
    // 0x5c221c: 0x52202  srl         $a0, $a1, 8
    ctx->pc = 0x5c221cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x5c2220: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x5c2220u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c2224: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5c2224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c2228: 0x3c1400ff  lui         $s4, 0xFF
    ctx->pc = 0x5c2228u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
    // 0x5c222c: 0x952018  mult        $a0, $a0, $s5
    ctx->pc = 0x5c222cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5c2230: 0xb41824  and         $v1, $a1, $s4
    ctx->pc = 0x5c2230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
    // 0x5c2234: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5c2234u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5c2238: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c2238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c223c: 0x2442e3d0  addiu       $v0, $v0, -0x1C30
    ctx->pc = 0x5c223cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c2240: 0x245701b8  addiu       $s7, $v0, 0x1B8
    ctx->pc = 0x5c2240u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 440));
    // 0x5c2244: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5c2244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5c2248: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x5c2248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x5c224c: 0x39603  sra         $s2, $v1, 24
    ctx->pc = 0x5c224cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 3), 24));
    // 0x5c2250: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5c2250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c2254: 0x578821  addu        $s1, $v0, $s7
    ctx->pc = 0x5c2254u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x5c2258: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x5c2258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c225c: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C225Cu;
    {
        const bool branch_taken_0x5c225c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C225Cu;
        // 0x5c2260: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c225c) {
            ctx->pc = 0x5C22B0u;
            goto label_5c22b0;
        }
    }
    ctx->pc = 0x5C2264u;
    // 0x5c2264: 0xc170632  jal         func_5C18C8
    ctx->pc = 0x5C2264u;
    SET_GPR_U32(ctx, 31, 0x5C226Cu);
    ctx->pc = 0x5C2268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2264u;
    // 0x5c2268: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C18C8u, 0x5C2264u, 0x5C226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C226Cu;
label_5c226c:
    // 0x5c226c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C226Cu;
    {
        const bool branch_taken_0x5c226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c226c) {
            ctx->pc = 0x5C2270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C226Cu;
            // 0x5c2270: 0x92030001  lbu         $v1, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C227Cu;
            goto label_5c227c;
        }
    }
    ctx->pc = 0x5C2274u;
    // 0x5c2274: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C2274u;
    {
        const bool branch_taken_0x5c2274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2274u;
        // 0x5c2278: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2274) {
            ctx->pc = 0x5C22A8u;
            goto label_5c22a8;
        }
    }
    ctx->pc = 0x5C227Cu;
label_5c227c:
    // 0x5c227c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5c227cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5c2280: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x5c2280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5c2284: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5c2284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5c2288: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x5c2288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x5c228c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c228cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2290: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x5c2290u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x5c2294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c2294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c2298: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x5c2298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5c229c: 0x21583  sra         $v0, $v0, 22
    ctx->pc = 0x5c229cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 22));
    // 0x5c22a0: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x5c22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x5c22a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5c22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_5c22a8:
    // 0x5c22a8: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5C22A8u;
    {
        const bool branch_taken_0x5c22a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C22A8u;
        // 0x5c22ac: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c22a8) {
            ctx->pc = 0x5C235Cu;
            goto label_5c235c;
        }
    }
    ctx->pc = 0x5C22B0u;
label_5c22b0:
    // 0x5c22b0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5C22B0u;
    SET_GPR_U32(ctx, 31, 0x5C22B8u);
    ctx->pc = 0x5C22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C22B0u;
    // 0x5c22b4: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5C22B0u, 0x5C22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C22B8u;
label_5c22b8:
    // 0x5c22b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5c22b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5c22bc: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x5c22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5c22c0: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5C22C0u;
    {
        const bool branch_taken_0x5c22c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5C22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C22C0u;
        // 0x5c22c4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c22c0) {
            ctx->pc = 0x5C235Cu;
            goto label_5c235c;
        }
    }
    ctx->pc = 0x5C22C8u;
    // 0x5c22c8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c22c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c22cc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5c22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c22d0: 0x2457e588  addiu       $s7, $v0, -0x1A78
    ctx->pc = 0x5c22d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960520));
    // 0x5c22d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c22d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c22d8: 0x77a821  addu        $s5, $v1, $s7
    ctx->pc = 0x5c22d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x5c22dc: 0x241e000b  addiu       $fp, $zero, 0xB
    ctx->pc = 0x5c22dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c22e0: 0x25ea018  mult        $s4, $s2, $fp
    ctx->pc = 0x5c22e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x5c22e4: 0x0  nop
    ctx->pc = 0x5c22e4u;
    // NOP
label_5c22e8:
    // 0x5c22e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c22e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c22ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c22ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5c22f0:
    // 0x5c22f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C22F0u;
    SET_GPR_U32(ctx, 31, 0x5C22F8u);
    ctx->pc = 0x5C22F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C22F0u;
    // 0x5c22f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C22F0u, 0x5C22F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C22F8u;
label_5c22f8:
    // 0x5c22f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c22f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c22fc: 0x1213000b  beq         $s0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x5C22FCu;
    {
        const bool branch_taken_0x5c22fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x5C2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C22FCu;
        // 0x5c2300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c22fc) {
            ctx->pc = 0x5C232Cu;
            goto label_5c232c;
        }
    }
    ctx->pc = 0x5C2304u;
    // 0x5c2304: 0xc170632  jal         func_5C18C8
    ctx->pc = 0x5C2304u;
    SET_GPR_U32(ctx, 31, 0x5C230Cu);
    ctx->pc = 0x5C2308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2304u;
    // 0x5c2308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C18C8u, 0x5C2304u, 0x5C230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C230Cu;
label_5c230c:
    // 0x5c230c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C230Cu;
    {
        const bool branch_taken_0x5c230c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C230Cu;
        // 0x5c2310: 0x2341021  addu        $v0, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c230c) {
            ctx->pc = 0x5C232Cu;
            goto label_5c232c;
        }
    }
    ctx->pc = 0x5C2314u;
    // 0x5c2314: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x5c2314u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
    // 0x5c2318: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x5c2318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5c231c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5c231cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c2320: 0x21583  sra         $v0, $v0, 22
    ctx->pc = 0x5c2320u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 22));
    // 0x5c2324: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x5c2324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x5c2328: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x5c2328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_5c232c:
    // 0x5c232c: 0x16c0000a  bnez        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x5C232Cu;
    {
        const bool branch_taken_0x5c232c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C232Cu;
        // 0x5c2330: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c232c) {
            ctx->pc = 0x5C2358u;
            goto label_5c2358;
        }
    }
    ctx->pc = 0x5C2334u;
    // 0x5c2334: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c2334u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c2338: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5c2338u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c233c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5C233Cu;
    {
        const bool branch_taken_0x5c233c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C233Cu;
        // 0x5c2340: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c233c) {
            ctx->pc = 0x5C22F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c22f0;
        }
    }
    ctx->pc = 0x5C2344u;
    // 0x5c2344: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c2344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c2348: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c2348u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c234c: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x5c234cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c2350: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x5C2350u;
    {
        const bool branch_taken_0x5c2350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2350u;
        // 0x5c2354: 0x25ea018  mult        $s4, $s2, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2350) {
            ctx->pc = 0x5C22E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c22e8;
        }
    }
    ctx->pc = 0x5C2358u;
label_5c2358:
    // 0x5c2358: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5c2358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5c235c:
    // 0x5c235c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5c235cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c2360: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5c2360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c2364: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5c2364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c2368: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5c2368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c236c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5c236cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c2370: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5c2370u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c2374: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5c2374u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2378: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5c2378u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c237c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5c237cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c2380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2384: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2384u;
        // 0x5c2388: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C238Cu;
    // 0x5c238c: 0x0  nop
    ctx->pc = 0x5c238cu;
    // NOP
}
